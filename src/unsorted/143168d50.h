#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143168e20_0 s_140aec2a0_0
#define s_143168d50_32 s_140005030_32
#define s_143168d50_33 s_1400fb700_33
#define s_143168d50_34 s_1400fb700_33
#define s_143168e20_2 s_14006be10_32
#define s_143168e20_32 s_140001550_32
#define s_143168e20_33 s_140003a10_33
#define s_143168e20_34 s_140004390_34

struct s_143168d50_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143168d50_0) == 16, "");

struct s_143168d50_0;
struct s_140aec2a0_0;
struct s_14006be10_32;

uint64_t sub_143168d50(struct s_143168d50_0 *a1);
void sub_143168e20(struct s_143168e20_0 *a1, uint32_t a2, struct s_143168e20_2 *a3, float a4);

#ifdef __cplusplus
}
#endif
