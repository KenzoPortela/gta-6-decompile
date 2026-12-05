#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14203baf0_32 s_140001440_34
#define s_14203baf0_33 s_140051d40_34
#define s_14203baf0_34 s_140001440_34
#define s_14203baf0_37 s_14134bc10_33
#define s_14203baf0_38 s_140003340_34
#define s_14203baf0_40 s_140006000_32

struct s_14203baf0_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14203baf0_35) == 32, "");
struct s_14203baf0_36 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[376];
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14203baf0_36) == 440, "");
struct s_14203baf0_39 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14203baf0_39) == 16, "");

struct class_14647e3d8;


#ifdef __cplusplus
}
#endif
