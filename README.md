# Crow Template Project

## 빌드 및 실행
```bash
git clone <repo_url>
cd crow_template
source scripts/setup_utf8.sh
mkdir build && cd build
cmake ..
make -j$(nproc)
./crow_template

---

### 6️⃣ 사용법 요약
1. Crow 헤더(`crow.h`)를 `include/crow/` 폴더에 넣는다.
2. UTF-8 환경 설정: `source scripts/setup_utf8.sh`
3. 빌드: `mkdir build && cd build && cmake .. && make -j$(nproc)`
4. 실행: `./crow_template` → 브라우저에서 확인

---
