#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141959040_0 s_140003fc0_0
#define s_1419591f0_0 s_1400262f0_0

struct s_141958c80_0 {
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[64];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[16];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141958c80_0) == 240, "");

struct class_1461fd4e0;
struct s_140003fc0_0;
struct s_1400262f0_0;

void sub_141958c80(struct class_1461fd4e0 *a1, uint32_t a2, uint32_t a3);
void sub_141958f90(void *a1, uint32_t a2);
uint64_t sub_141958fa0(uint32_t a1, void *a2, void *a3, uint32_t a4);
int32_t sub_141959040(struct s_141959040_0 *a1, void *a2);
void *sub_141959160(uint32_t a1, void *a2, uint32_t a3);
void sub_1419591f0(struct s_1419591f0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
