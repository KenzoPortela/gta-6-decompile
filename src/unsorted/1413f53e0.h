#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413f53e0_1 s_14082c970_35
#define s_1413f53e0_32 s_14003eee0_32
#define s_1413f53e0_33 s_14003eee0_32
#define s_1413f53e0_36 s_140770200_33
#define s_1413f53e0_38 s_140770200_33
#define s_1413f53e0_40 s_1404ed5b0_36

struct s_1413f53e0_0 {
    uint8_t _pad_0x0[344];
    uint8_t f0x158_8;
    uint8_t _pad_0x159[39];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[12];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f53e0_0) == 408, "");
struct s_1413f53e0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f53e0_34) == 24, "");
struct s_1413f53e0_35 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f53e0_35) == 88, "");
struct s_1413f53e0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f53e0_37) == 24, "");
struct s_1413f53e0_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f53e0_39) == 24, "");

struct s_1413f53e0_0;
struct s_14082c970_35;

void sub_1413f53e0(struct s_1413f53e0_0 *a1, struct s_1413f53e0_1 *a2);

#ifdef __cplusplus
}
#endif
