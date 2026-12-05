#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141957d10_32 s_1400016d0_33
#define s_141957d10_34 s_1400016d0_33
#define s_141957f60_0 s_1400016d0_33
#define s_141957d10_35 s_140007210_32
#define s_141957d10_38 s_140323c90_41
#define s_141957d10_40 s_140040120_33
#define s_141957d10_41 s_140040580_32
#define s_141957d10_42 s_140323c90_41
#define s_141957f60_32 s_140007210_32

struct s_141957d10_33 {
    uint8_t _pad_0x0[1588];
    uint8_t f0x634_8;
    uint8_t _pad_0x635[27];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141957d10_33) == 1624, "");
struct s_141957d10_36 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[32];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141957d10_36) == 192, "");
struct s_141957d10_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141957d10_37) == 40, "");
struct s_141957d10_39 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141957d10_39) == 40, "");

struct class_1465cef20;
struct s_1400016d0_33;

int32_t sub_141957f60(struct s_141957f60_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
