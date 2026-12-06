#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145aac4f0_35 s_1400016d0_33
#define s_145aac400_0 s_1425f3a60_32
#define s_145aac470_32 s_140001440_32
#define s_145aac470_35 s_140080cb0_32
#define s_145aac4f0_32 s_140001440_32
#define s_14138ba40_0 s_1400016d0_33

struct s_145aac470_33 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145aac470_33) == 4264, "");
struct s_145aac470_34 {
    uint8_t _pad_0x0[15664];
    uint64_t f0x3d30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145aac470_34) == 15672, "");
struct s_145aac470_36 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145aac470_36) == 2208, "");
struct s_145aac4f0_33 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145aac4f0_33) == 4264, "");
struct s_145aac4f0_34 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[13456];
    uint64_t f0x3d30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145aac4f0_34) == 15672, "");

struct s_1400016d0_33;
struct s_1425f3a60_32;

int32_t sub_145aac400(struct s_145aac400_0 *a1, uint32_t a2);
int8_t sub_145aac470(void *a1);
int32_t sub_145aac4f0(struct s_14138ba40_0 *a1);

#ifdef __cplusplus
}
#endif
