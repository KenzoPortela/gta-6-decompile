#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416bb520_0 s_1400016d0_33
#define s_1416bb460_2 s_140073030_34
#define s_1416bb460_32 s_140001440_34
#define s_1416bb520_32 s_140001440_34
#define s_1416bb520_33 s_140001440_32

struct s_1416bb520_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[192];
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[36];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[52];
    uint32_t f0x15c_32;
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bb520_2) == 360, "");

struct s_140073030_34;
struct s_1400016d0_33;
struct s_1416bb520_2;

int8_t sub_1416bb460(struct s_1416bb520_0 *a1, void *a2, struct s_1416bb460_2 *a3, uint8_t a4);
int32_t sub_1416bb520(struct s_1416bb520_0 *a1, void *a2, struct s_1416bb520_2 *a3, uint8_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
