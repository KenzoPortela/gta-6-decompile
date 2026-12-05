#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453eb690_33 s_140121f20_32
#define s_1453eb690_34 s_14000b830_32
#define s_1453eb690_37 s_140244da0_34
#define s_1453eb690_38 s_140218690_34
#define s_1453eb690_41 s_14000b830_32
#define s_1453eb690_42 s_1453eb690_35
#define s_1453eb690_43 s_140218690_34
#define s_1453eb690_44 s_1453eb690_39
#define s_1453eb690_46 s_140244da0_34
#define s_1453eb690_47 s_140121f20_32

struct s_1453eb690_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453eb690_32) == 120, "");
struct s_1453eb690_35 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453eb690_35) == 96, "");
struct s_1453eb690_36 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453eb690_36) == 120, "");
struct s_1453eb690_39 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453eb690_39) == 112, "");
struct s_1453eb690_40 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453eb690_40) == 96, "");
struct s_1453eb690_45 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453eb690_45) == 112, "");

extern uint32_t g_149e25654;

void sub_1453eb690(void);

#ifdef __cplusplus
}
#endif
