#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144eb1250_0 s_140545330_37
#define s_144eb1270_1 s_140545330_37
#define s_144eb1010_0 s_144eb0f20_0
#define s_144eb1010_33 s_140002320_36
#define s_144eb1010_34 s_140002320_36
#define s_140545330_37 s_140014650_34
#define s_144eb12a0_0 s_1401f01a0_42

struct s_144eb1010_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eb1010_32) == 64, "");

struct s_144eb0f20_0;
struct s_140014650_34;
struct s_140014650_34;
struct s_1401f01a0_42;

void *sub_144eb1010(struct s_144eb1010_0 *a1, uint32_t a2);
int8_t sub_144eb1250(struct s_144eb1250_0 *a1, uint32_t a2);
uint64_t sub_144eb1270(struct s_144eb12a0_0 *a1, struct s_144eb1270_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
