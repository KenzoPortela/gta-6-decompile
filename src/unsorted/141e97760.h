#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e97940_0 s_14000eac0_32
#define s_141e97760_33 s_140001830_35
#define s_141e97940_34 s_140001550_33
#define s_141e97940_35 s_14005bce0_47
#define s_141e97a10_16 s_1404bf940_1
#define s_141e97a10_33 s_1404bf940_1

struct s_141e97760_32 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e97760_32) == 40, "");
struct s_141e97940_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e97940_32) == 56, "");
struct s_141e97940_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e97940_33) == 16, "");
struct s_141e97a10_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e97a10_32) == 32, "");
struct s_141e97c70_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e97c70_32) == 32, "");

struct s_14000eac0_32;
struct s_1404bf940_1;

extern uint32_t g_149feda10;
extern uint8_t g_149feda17;

void sub_141e97760(void);
void sub_141e97940(struct s_141e97940_0 *a1, uint32_t a2, void *a3, uint64_t a4);
struct s_141e97a10_16 *sub_141e97a10(void *a1);
void *sub_141e97be0(void);
void sub_141e97c20(void *a1);
uint64_t sub_141e97c70(void);

#ifdef __cplusplus
}
#endif
