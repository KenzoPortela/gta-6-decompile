#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c92500_40 s_1400016d0_33
#define s_144c92500_32 s_140001550_32
#define s_144c92500_36 s_1410629d0_34
#define s_144c92500_37 s_140003a10_33
#define s_144c92500_38 s_140003fc0_33
#define s_144c92500_39 s_140003a10_33

struct s_144c92500_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c92500_0) == 24, "");
struct s_144c92500_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c92500_33) == 16, "");
struct s_144c92500_35 {
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[32];
    uint8_t f0xa0_8;
    uint8_t _pad_0xa1[3];
    uint8_t f0xa4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c92500_35) == 165, "");
#define s_144c92500_34 class_1462e68f0

struct s_144c92500_0;

void sub_144c92500(struct s_144c92500_0 *a1);

#ifdef __cplusplus
}
#endif
