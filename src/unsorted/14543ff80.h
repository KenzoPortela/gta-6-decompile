#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145440080_0 s_14543ff80_0
#define s_14543ff80_32 s_140001550_32
#define s_14543ff80_33 s_140003a10_33
#define s_14543ff80_35 s_14002dec0_36
#define s_14543ff80_36 s_1405ec850_39

struct s_14543ff80_0 {
    uint8_t _pad_0x0[1064];
    uint64_t f0x428_64;
    uint8_t _pad_0x430[13304];
    uint64_t f0x3828_64;
    uint8_t _pad_0x3830[56];
    uint64_t f0x3868_64;
    uint8_t _pad_0x3870[8];
    uint32_t f0x3878_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14543ff80_0) == 14460, "");
struct s_14543ff80_34 {
    uint8_t _pad_0x0[4072];
    uint64_t f0xfe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14543ff80_34) == 4080, "");

struct s_14543ff80_0;
struct s_14543ff80_0;

int8_t sub_14543ff80(struct s_14543ff80_0 *a1, uint64_t a2, uint32_t a3);
int32_t sub_145440080(struct s_145440080_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
