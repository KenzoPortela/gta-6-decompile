#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14542a750_36 s_14002cb00_35
#define s_14542a750_38 s_14002cd70_0
#define s_14542a750_45 s_14002cd70_0
#define s_14542a750_0 s_14002e3c0_0
#define s_14542a750_34 s_140047dc0_32
#define s_14542a750_42 s_14084c6d0_35
#define s_14542a750_43 s_1400095a0_32
#define s_14542a750_44 s_14014b5c0_32
#define s_14542a750_46 s_140291340_32
#define s_14542a750_47 s_140001440_32
#define s_14542a750_48 s_140082520_32
#define s_14542a750_49 s_14014b5c0_32
#define s_14002e3c0_0 s_140007210_32

struct s_14542a750_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14542a750_32) == 32, "");
struct s_14542a750_33 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[40];
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14542a750_33) == 432, "");
struct s_14542a750_37 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14542a750_37) == 256, "");
struct s_14542a750_39 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14542a750_39) == 32, "");
struct s_14542a750_40 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14542a750_40) == 8, "");
struct s_14542a750_41 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14542a750_41) == 32, "");
#define s_14542a750_35 class_146699e40

struct s_140007210_32;

uint64_t sub_14542a750(struct s_14542a750_0 *a1, void *a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
