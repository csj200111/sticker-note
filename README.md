# Sticker Note

C와 GTK4로 만드는 우분투 데스크톱용 스티커 노트입니다. 현재는 메모 창 하나에서 글을 입력하고 수정할 수 있습니다. 긴 문장은 창 너비에 맞춰 자동으로 줄바꿈됩니다.

> **현재 메모는 저장되지 않습니다.** 창을 닫으면 입력한 내용이 사라집니다.

## 빌드 및 실행

우분투 데스크톱에서 개발 도구와 GTK4를 설치합니다.

```bash
sudo apt update
sudo apt install build-essential pkg-config libgtk-4-dev git
```

처음 내려받을 때는 다음 명령으로 저장소를 복제합니다.

```bash
git clone https://github.com/csj200111/sticker-note.git
cd sticker-note
```

저장소 최상위 폴더에서 빌드하고 실행합니다.

```bash
make run
```

빌드만 하려면 `make`를 실행하세요. 실행 파일은 `build/sticker-note`에 생성됩니다. `make clean`은 빌드 결과가 있는 `build/` 폴더를 삭제합니다.

## 프로젝트 참여

- [로드맵](docs/ROADMAP.md)에서 버전별 개발 목표를 확인하세요.
- [GitHub Issues](https://github.com/csj200111/sticker-note/issues)에서 진행 중인 작업을 찾거나 버그를 신고하세요.
- [기여 가이드](CONTRIBUTING.md)에서 브랜치 작성 규칙과 변경 사항 검증 방법을 확인하세요.
