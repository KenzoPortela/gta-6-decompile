#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d0a430_32 s_1400fb700_33
#define s_141d0a430_33 s_1400fb700_33
#define s_141d0a430_34 s_1400fb700_33
#define s_141d0a430_35 s_1400fb700_33
#define s_141d0a430_36 s_1400fb700_33
#define s_141d0a430_37 s_1400fb700_33

struct s_141d0a430_0 {
    uint8_t _pad_0x0[2564];
    uint32_t f0xa04_32;
    uint32_t f0xa08_32;
    uint8_t _pad_0xa0c[8];
    uint32_t f0xa14_32;
    uint32_t f0xa18_32;
    uint8_t _pad_0xa1c[8];
    uint32_t f0xa24_32;
    uint32_t f0xa28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d0a430_0) == 2604, "");

struct s_141d0a430_0;

void sub_141d0a430(struct s_141d0a430_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
