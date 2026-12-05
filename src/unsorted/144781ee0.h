#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144781ee0_32 s_140015430_32
#define s_144781ee0_33 s_140003340_34

struct s_144781ee0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144781ee0_0) == 36, "");

struct s_144781ee0_0;

int8_t sub_144781ee0(struct s_144781ee0_0 *a1, uint32_t a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
