#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145528680_0 s_140179e90_34
#define s_145528680_32 s_140066da0_32
#define s_145528680_34 s_140001140_32

struct s_145528680_33 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[488];
    uint64_t f0x2f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145528680_33) == 768, "");
#define s_145528680_1 class_14667ad00

struct s_140179e90_34;
#define s_145528680_1 class_14667ad00
struct class_14667ad00;

void sub_145528680(struct s_145528680_0 *a1, struct s_145528680_1 *a2);

#ifdef __cplusplus
}
#endif
