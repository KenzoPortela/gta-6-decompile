#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413001c0_34 s_140257580_34
#define s_1413001c0_38 s_140257580_34
#define s_1413001c0_39 s_140201750_32
#define s_1413001c0_41 s_140257580_34

struct s_1413001c0_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413001c0_32) == 48, "");
struct s_1413001c0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413001c0_33) == 40, "");
struct s_1413001c0_35 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413001c0_35) == 16, "");
struct s_1413001c0_36 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[11];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413001c0_36) == 40, "");
struct s_1413001c0_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413001c0_37) == 40, "");
struct s_1413001c0_40 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413001c0_40) == 40, "");

extern uint8_t g_149276d10[];
extern uint32_t g_149276d14;
extern uint64_t g_149276d18;
extern uint64_t g_149276d28;
extern uint64_t g_149276d30;
extern uint8_t g_149276d38[];
extern uint16_t g_149276d3a;
extern uint32_t g_149276d3c;
extern uint8_t g_149276d40[];
extern uint16_t g_149276d42;
extern v128_t g_149276d50;
extern uint8_t g_149276d68[];
extern uint32_t g_149276d6c;
extern uint64_t g_149276d70;
extern uint32_t g_149276e24;
extern uint32_t g_14a9e8ac8;

void sub_1413001c0(void);
void sub_141301340(void);

#ifdef __cplusplus
}
#endif
