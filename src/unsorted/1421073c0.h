#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421073c0_32 s_140101490_33
#define s_1421073c0_33 s_1408bfbc0_32
#define s_1421073c0_34 s_140082520_32
#define s_1421073c0_39 s_1415c8b60_38
#define s_1421073c0_41 s_140001440_32

struct s_1421073c0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421073c0_35) == 48, "");
struct s_1421073c0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421073c0_36) == 40, "");
struct s_1421073c0_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421073c0_37) == 156, "");
struct s_1421073c0_38 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[55];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[32];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
    uint8_t _pad_0x9c[184];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421073c0_38) == 341, "");
struct s_1421073c0_40 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421073c0_40) == 341, "");
#define s_1421073c0_0 class_1462e6510

#define s_1421073c0_0 class_1462e6510
struct class_1462e6510;

void sub_1421073c0(struct s_1421073c0_0 *a1, uint64_t a2, void *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
