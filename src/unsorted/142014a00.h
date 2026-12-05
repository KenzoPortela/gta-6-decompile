#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142014a00_1 s_1400016d0_33
#define s_142014a00_2 s_1400016d0_33
#define s_142014a00_0 s_14014bac0_33
#define s_142014a00_37 s_1400044d0_32
#define s_142014a00_38 s_1418914d0_37
#define s_142014a00_39 s_140049890_34
#define s_142014a00_44 s_140006c10_32

struct s_142014a00_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[10];
    uint8_t f0x2a_8;
    uint8_t _pad_0x2b[9];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142014a00_32) == 64, "");
struct s_142014a00_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4464];
    uint32_t f0x11a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142014a00_33) == 4516, "");
struct s_142014a00_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142014a00_34) == 48, "");
struct s_142014a00_35 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142014a00_35) == 240, "");
struct s_142014a00_36 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142014a00_36) == 10, "");
struct s_142014a00_40 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4464];
    uint32_t f0x11a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142014a00_40) == 4516, "");
struct s_142014a00_41 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142014a00_41) == 48, "");
struct s_142014a00_42 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142014a00_42) == 240, "");
struct s_142014a00_43 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142014a00_43) == 10, "");

struct s_14014bac0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

int32_t sub_142014a00(struct s_142014a00_0 *a1, struct s_142014a00_1 *a2, struct s_142014a00_2 *a3, uint32_t a4, uint8_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
