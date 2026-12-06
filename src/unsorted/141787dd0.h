#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141787e30_0 s_1405c7010_34
#define s_141787fd0_0 s_141787e30_0
#define s_141787eb0_32 s_140001440_32
#define s_141787eb0_33 s_1409cfa60_34
#define s_141787f30_32 s_1403e6e60_35
#define s_141787fd0_32 s_1403e6e60_35

struct s_141787eb0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141787eb0_0) == 108, "");
#define s_141787dd0_0 class_146519000
#define s_141787f30_0 class_146519000

#define s_141787dd0_0 class_146519000
struct class_146519000;
struct s_1405c7010_34;
struct s_141787eb0_0;
#define s_141787f30_0 class_146519000
struct class_146519000;
struct s_1405c7010_34;
struct s_1457c0ee0_0;

struct s_141787e30_0 *sub_141787dd0(struct s_141787dd0_0 *a1, uint32_t a2, uint8_t a3);
uint64_t sub_141787e20(struct s_141787f30_0 *a1);
struct s_1457c0ee0_0 *sub_141787e30(struct s_141787e30_0 *a1, uint32_t a2, uint8_t a3);
uint64_t sub_141787eb0(struct s_141787eb0_0 *a1, uint32_t a2);
uint64_t sub_141787f30(struct s_141787f30_0 *a1);
void *sub_141787fd0(struct s_141787fd0_0 *a1);

#ifdef __cplusplus
}
#endif
