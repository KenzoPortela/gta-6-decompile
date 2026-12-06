#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143644f10_32 s_14008e810_0
#define s_1436452c0_32 s_1401bcff0_0
#define s_143645310_32 s_1401bcff0_0
#define s_143644f10_34 s_140463520_32
#define s_143644f10_52 s_140c7cc90_3
#define s_143644f10_38 s_1436020a0_0
#define s_143644f10_40 s_143644f10_36
#define s_143644f10_42 s_140001550_33
#define s_143644f10_43 s_140001140_32
#define s_143644f10_44 s_140001550_33
#define s_143644f10_45 s_140001550_33
#define s_143644f10_46 s_140001140_32
#define s_143644f10_47 s_140001550_33
#define s_143644f10_49 s_1400065c0_32
#define s_143644f10_50 s_140019090_34
#define s_143644f10_51 s_14001b020_1

struct s_143644f10_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143644f10_0) == 56, "");
struct s_143644f10_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143644f10_33) == 52, "");
struct s_143644f10_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143644f10_35) == 24, "");
struct s_143644f10_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143644f10_36) == 24, "");
struct s_143644f10_37 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143644f10_37) == 64, "");
struct s_143644f10_39 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143644f10_39) == 24, "");
struct s_143644f10_41 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143644f10_41) == 80, "");
struct s_143644f10_48 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143644f10_48) == 32, "");

struct s_143644f10_0;

extern v128_t g_148efb690;
extern uint64_t g_148efb6e0;

void sub_143644f10(struct s_143644f10_0 *a1);
void *sub_1436452c0(void *a1);
void *sub_143645310(void *a1);

#ifdef __cplusplus
}
#endif
