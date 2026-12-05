#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424c5e70_32 s_1400016d0_33
#define s_1424c6e00_0 s_1400016d0_33
#define s_1424c5e70_1 s_141f7dda0_3
#define s_1424c6cb0_2 s_14001b8c0_0
#define s_1424c6cb0_32 s_141fa46f0_34
#define s_1424c6dc0_32 s_140040120_33
#define s_1424c6e00_2 s_14012e780_1
#define s_1424c6e00_33 s_1403e2d30_32
#define s_140fccfe0_0 s_1400016d0_33

struct s_1424c5e70_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424c5e70_0) == 16, "");
struct s_1424c5e70_33 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[84];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424c5e70_33) == 136, "");
struct s_1424c6e00_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424c6e00_32) == 24, "");

struct s_1400016d0_33;
struct s_140fccfe0_1;
struct s_1424c5e70_0;
struct s_141f7dda0_3;
struct s_14001b8c0_0;
struct s_1400016d0_33;
struct s_14012e780_1;

int32_t sub_1424c5e70(struct s_1424c5e70_0 *a1, struct s_1424c5e70_1 *a2, uint32_t a3, void *a4);
void sub_1424c6cb0(uint32_t a1, int8_t a2, struct s_1424c6cb0_2 *a3);
void *sub_1424c6dc0(struct s_140fccfe0_0 *a1, struct s_140fccfe0_1 *a2, uint32_t a3);
int8_t sub_1424c6e00(struct s_1424c6e00_0 *a1, uint32_t a2, struct s_1424c6e00_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
