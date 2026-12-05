#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453fc570_37 s_1400ebd90_0
#define s_1453fc570_40 s_1400ebd90_33
#define s_1453fc570_0 s_140be15c0_0
#define s_1453fc570_1 s_141053010_0
#define s_1453fc570_2 s_1401774e0_33
#define s_1453fc570_32 s_141452760_0
#define s_1453fc570_33 s_1400095e0_32
#define s_1453fc570_34 s_14002cb00_32
#define s_1453fc570_36 s_1400c11a0_33
#define s_1453fc570_39 s_1400c11a0_33
#define s_1453fe4b0_0 s_1401f1940_51

struct s_1453fc570_35 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[196];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453fc570_35) == 216, "");
struct s_1453fc570_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[18];
    uint8_t f0x22_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453fc570_38) == 35, "");

struct s_140be15c0_0;
struct s_141053010_0;
struct s_1401774e0_33;
struct s_1401f1940_51;

void sub_1453fc570(struct s_1453fc570_0 *a1, struct s_1453fc570_1 *a2, struct s_1453fc570_2 *a3, uint8_t a4, uint8_t a5);
void sub_1453fe4b0(struct s_1453fe4b0_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
