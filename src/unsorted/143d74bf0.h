#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d74c10_16 s_140147100_32
#define s_143d74c10_32 s_141e20720_36
#define s_143d74c10_3 s_1421c3a50_2

struct s_143d74d40_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d74d40_0) == 24, "");

struct s_140147100_32;
struct s_1421c3a50_2;
struct s_143d74d40_0;

uint32_t sub_143d74bf0(uint32_t a1, uint32_t a2, uint32_t a3);
struct s_143d74c10_16 *sub_143d74c10(uint32_t a1, uint32_t a2, uint32_t a3, struct s_143d74c10_3 *a4, uint32_t a5);
int32_t sub_143d74d40(struct s_143d74d40_0 *a1);

#ifdef __cplusplus
}
#endif
