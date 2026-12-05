#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e91b70_32 s_1400016d0_33
#define s_142e91b70_0 s_140b94f70_34
#define s_142e91b70_37 s_141710130_38
#define s_142e91b70_39 s_140057c80_38
#define s_140b94f70_34 s_140004ce0_1

struct s_142e91b70_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e91b70_33) == 144, "");
struct s_142e91b70_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e91b70_34) == 40, "");
struct s_142e91b70_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e91b70_35) == 48, "");
struct s_142e91b70_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e91b70_36) == 282, "");
struct s_142e91b70_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e91b70_38) == 24, "");

struct s_140004ce0_1;

int8_t sub_142e91b70(struct s_142e91b70_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
