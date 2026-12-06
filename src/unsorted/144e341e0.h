#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e342b0_33 s_140007c20_0
#define s_144e34620_0 s_140007c20_0
#define s_144e341e0_32 s_140001440_32
#define s_144e34260_32 s_14066f0d0_32
#define s_144e342b0_34 s_140001830_35
#define s_144e342b0_36 s_1400095e0_32
#define s_144e342b0_37 s_140031d50_32
#define s_140034470_0 s_140007c20_0

struct s_144e342b0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[85];
    uint8_t f0x65_8;
    uint8_t f0x66_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e342b0_0) == 103, "");
struct s_144e342b0_32 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[64];
    uint8_t f0x1b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e342b0_32) == 441, "");
struct s_144e342b0_35 {
    uint8_t _pad_0x0[26];
    uint8_t f0x1a_8;
    uint8_t _pad_0x1b[401];
    uint32_t f0x1ac_32;
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e342b0_35) == 440, "");

struct s_140007c20_0;
struct s_144e342b0_0;
struct s_140007c20_0;

int32_t sub_144e341e0(void);
void *sub_144e34260(uint32_t a1);
void sub_144e342b0(struct s_144e342b0_0 *a1);
int8_t sub_144e34620(struct s_144e34620_0 *a1);
void sub_144e34640(struct s_140034470_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
