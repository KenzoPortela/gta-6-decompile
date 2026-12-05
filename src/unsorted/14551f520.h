#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14551f520_32 s_140214df0_32
#define s_14551f520_36 s_1414f31a0_32
#define s_14551f520_33 s_140080e00_33
#define s_14551f520_34 s_14055a5e0_2
#define s_14551f520_39 s_1400f25f0_32
#define s_14551f520_43 s_1400f25f0_32
#define s_14551f520_44 s_140014c20_0
#define s_14551f520_47 s_140014c20_0
#define s_14551f520_48 s_1414f2ad0_33
#define s_14551f520_49 s_1400682f0_33
#define s_14551f520_50 s_1410a2e70_0
#define s_14551f520_51 s_14551f520_46

struct s_14551f520_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14551f520_35) == 92, "");
struct s_14551f520_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14551f520_37) == 24, "");
struct s_14551f520_38 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14551f520_38) == 24, "");
struct s_14551f520_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14551f520_40) == 40, "");
struct s_14551f520_41 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14551f520_41) == 24, "");
struct s_14551f520_42 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14551f520_42) == 24, "");
struct s_14551f520_45 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14551f520_45) == 24, "");
struct s_14551f520_46 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14551f520_46) == 21, "");
#define s_14551f520_0 class_1465cf8b0

struct class_1465cf8b0;

void sub_14551f520(struct class_1465cf8b0 *a1);

#ifdef __cplusplus
}
#endif
