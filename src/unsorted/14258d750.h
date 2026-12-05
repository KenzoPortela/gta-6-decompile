#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14258d750_0 s_140141730_0
#define s_14258d750_16 s_140148d10_119
#define s_14258d750_32 s_140001550_32
#define s_14258d750_33 s_140003a10_33
#define s_14258d750_34 s_140003fc0_33

struct s_14258d750_35 {
    uint8_t _pad_0x0[3840];
    uint64_t f0xf00_64;
    uint32_t f0xf08_32;
    uint8_t _pad_0xf0c[20];
    uint64_t f0xf20_64;
    uint32_t f0xf28_32;
    uint16_t f0xf2c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14258d750_35) == 3886, "");

struct s_140141730_0;
struct s_140148d10_119;

struct s_14258d750_16 *sub_14258d750(struct s_14258d750_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
