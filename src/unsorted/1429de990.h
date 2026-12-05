#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429de990_32 s_140003340_34
#define s_1429dea20_32 s_1400fb700_33
#define s_1429dea20_34 s_140003340_34

struct s_1429dea20_33 {
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429dea20_33) == 632, "");

int32_t sub_1429de990(uint32_t a1, uint64_t a2);
int32_t sub_1429dea20(uint32_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
