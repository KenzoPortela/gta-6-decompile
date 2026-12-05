#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145728970_33 s_140057c80_38
#define s_145728970_34 s_1406d2230_34
#define s_145728970_35 s_140003730_35
#define s_145728970_36 s_1401d85a0_41
#define s_145728d80_3 s_140007b80_0
#define s_145728d80_32 s_1400fb700_33
#define s_145728d80_33 s_1400fb700_33

struct s_145728970_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145728970_32) == 40, "");

struct s_140007b80_0;

void sub_145728970(void *a1, uint32_t a2, uint64_t a3);
uint64_t sub_145728d80(uint32_t a1, void *a2, uint32_t a3, struct s_145728d80_3 *a4);

#ifdef __cplusplus
}
#endif
