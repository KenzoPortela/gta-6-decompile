#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439c0a00_32 s_14040ca90_36
#define s_1439c0a00_33 s_1406d39f0_32
#define s_1439c0950_0 s_140003340_34
#define s_1439c0950_1 s_140003340_34

struct s_1439c0a00_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[227];
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[68];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439c0a00_34) == 344, "");

struct s_140003340_34;
struct s_140003340_34;

void sub_1439c0a00(struct s_1439c0950_0 *a1, struct s_1439c0950_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
