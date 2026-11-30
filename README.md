# C-Programming-Final


GymLog

세트별 무게·횟수 기반 운동 볼륨 계산 및 부위별 기록 관리를 위한 C 언어 콘솔 프로그램입니다.

프로젝트 정보

    작성자: 202605053 조민관

    진행 형태: 개인 프로젝트

    저장소: https://github.com/Mingwan-123/C-Programming-Final/

주요 기능

    운동 기록 추가 (add_log): 부위(part), 종목(exercise), 무게(weight), 횟수(reps), 세트(sets)를 입력받아 총 볼륨(무게 × 횟수 × 세트)을 계산하고 저장합니다.

    전체 기록 및 총 볼륨 조회 (print_all_logs): 저장된 운동 기록을 정렬된 표 형태로 출력하고 전체 누적 볼륨을 합산해 보여줍니다.

    부위별 기록 검색 (search_by_part): 입력한 부위와 일치하는 기록만 문자열 비교(strcmp)로 찾아 출력합니다.

    입력 버퍼 정리 (clear_input_buffer): 잘못된 입력 시 남은 문자나 \n, 입력 종료(EOF)까지 버퍼를 비워 재입력을 돕습니다.

코드 구조 및 핵심 구현

    구조체 및 배열: 운동 한 건의 데이터를 struct GymLog로 묶고, 최대 50건(MAX_LOGS)을 저장할 수 있도록 logs 배열과 현재 개수를 관리하는 log_count를 두었습니다.

    임시 변수 및 검증: 새 기록 한 건을 item 구조체 변수에 입력받아 볼륨을 계산한 뒤 logs 배열에 저장하며, scanf 반환값 검사와 배열 초기화를 통해 잘못된 입력과 빌드 경고를 줄였습니다.

    제어 흐름: while 반복문과 if-else if 조건문으로 메뉴를 제어하고, for 반복문으로 배열을 돌며 조회 및 검색을 수행합니다.

실행 예시

    PART (Legs, Chest, Back): Legs
    EXERCISE (Squat, Bench): Squat
    WEIGHT(kg) REPS SETS: 80 10 4
    Saved! VOLUME = 3200.0 kg

AI 활용 및 문제 해결

    AI 활용: 메뉴 흐름 설계, 경고 원인 파악, 입력 검증 및 버퍼 처리 로직 검토에 활용했습니다.

    문제 해결: scanf 반환값 미확인 및 문자열 배열 초기화 누락으로 발생하던 경고와 잘못된 입력 시 안내가 반복되던 현상을 반환값 검사 루프, 배열 초기화, clear_input_buffer() 적용으로 해결했으며, 직접 빌드하고 실행하면서 동작을 확인했습니다.
