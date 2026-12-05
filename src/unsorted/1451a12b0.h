#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451a12b0_43 s_1401decb0_36
#define s_1451a12b0_45 s_1401decb0_36
#define s_1451a12b0_46 s_1401decb0_37
#define s_1451a12b0_0 s_140001550_33
#define s_1451a12b0_1 s_1400095e0_32
#define s_1451a12b0_32 s_140001550_32
#define s_1451a12b0_33 s_140003a10_33
#define s_1451a12b0_34 s_14005bce0_47
#define s_1451a12b0_35 s_14001a000_35
#define s_1451a12b0_36 s_140003a10_33
#define s_1451a12b0_37 s_140003ab0_36
#define s_1451a12b0_38 s_140221a80_32
#define s_1451a12b0_39 s_14005feb0_0
#define s_1451a12b0_41 s_140003ab0_36
#define s_1451a12b0_42 s_140007210_32
#define s_1451a12b0_44 s_140221a80_32
#define s_1451a12b0_47 s_1404bed30_32
#define s_1451a12b0_48 s_140001550_33
#define s_1451a12b0_49 s_140003fc0_0
#define s_1451a12b0_50 s_140001550_33
#define s_1451a12b0_52 s_140001550_33
#define s_1451a12b0_53 s_140001550_33

struct s_1451a12b0_40 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451a12b0_40) == 208, "");
struct s_1451a12b0_51 {
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451a12b0_51) == 408, "");

struct s_140001550_33;
struct s_1400095e0_32;

void sub_1451a12b0(struct s_1451a12b0_0 *a1, struct s_1451a12b0_1 *a2, void *a3, void *a4, uint32_t a5, uint64_t a6);
int16_t sub_1451a2690(uint32_t a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
