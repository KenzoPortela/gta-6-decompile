#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e07970_1 s_1400016d0_33
#define s_141e07970_0 s_140a28b50_0
#define s_141e07970_33 s_140088aa0_34
#define s_141e07970_35 s_1408b3b60_34
#define s_141e07970_37 s_141aadbf0_38
#define s_141e08e90_0 s_140145b90_0

struct s_141e07970_32 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e07970_32) == 2352, "");
struct s_141e07970_34 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e07970_34) == 2352, "");
struct s_141e07970_36 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e07970_36) == 2352, "");
struct s_141e08e90_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[28];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e08e90_32) == 40, "");

struct s_140a28b50_0;
struct s_1400016d0_33;
struct s_140145b90_0;

int32_t sub_141e07970(struct s_141e07970_0 *a1, struct s_141e07970_1 *a2);
void sub_141e08e90(struct s_141e08e90_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
