#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f902b0_0 s_140e067c0_0
#define s_144f902f0_0 s_140e067c0_0
#define s_144f8fe50_33 s_14017f470_34
#define s_144f8fe50_35 s_14017f470_34
#define s_144f8fe50_37 s_14017f470_34

struct s_144f8fe50_3 {
    uint8_t _pad_0x0[516];
    uint64_t f0x204_64;
    uint32_t f0x20c_32;
    uint32_t f0x210_32;
    uint64_t f0x214_64;
    uint32_t f0x21c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f8fe50_3) == 544, "");
struct s_144f8fe50_32 {
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
    uint32_t f0x188_32;
    uint32_t f0x18c_32;
    uint32_t f0x190_32;
    uint32_t f0x194_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f8fe50_32) == 408, "");
struct s_144f8fe50_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f8fe50_34) == 24, "");
struct s_144f8fe50_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f8fe50_36) == 24, "");
struct s_144f8fe50_38 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f8fe50_38) == 24, "");
#define s_144f8fe50_2 class_1466d0d20

struct class_1466d24d0;
#define s_144f8fe50_2 class_1466d0d20
struct class_1466d0d20;
struct s_144f8fe50_3;
struct s_140e067c0_0;
struct s_140e067c0_0;

void sub_144f902b0(struct s_144f902b0_0 *a1, void *a2);
void sub_144f902f0(struct s_144f902f0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
