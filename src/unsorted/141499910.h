#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141499b90_0 s_140301520_0
#define s_141499910_0 s_1404e0f50_0
#define s_141499bc0_0 s_1404e0f50_0
#define s_141499c00_0 s_1404e0f50_0
#define s_141499910_33 s_140005030_32
#define s_141499c90_0 s_140073f60_0

struct s_141499910_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141499910_32) == 16, "");
struct s_141499b60_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[127];
    uint16_t f0x84_16;
    uint8_t f0x86_8;
    uint8_t _pad_0x87[511];
    uint8_t f0x286_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141499b60_0) == 647, "");

struct s_1404e0f50_0;
struct s_141499b60_0;
struct s_140301520_0;
struct s_1404e0f50_0;
struct s_1404e0f50_0;
struct s_140073f60_0;

void sub_141499910(struct s_141499910_0 *a1, uint64_t a2);
uint128_t sub_141499b50(void *a1);
int32_t sub_141499b60(struct s_141499b60_0 *a1);
void sub_141499b90(struct s_141499b90_0 *a1);
void sub_141499bc0(struct s_141499bc0_0 *a1);
uint64_t sub_141499c00(struct s_141499c00_0 *a1);
void sub_141499c90(struct s_141499c90_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
