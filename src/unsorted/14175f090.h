#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14175f090_0 s_1400016d0_33
#define s_14175f0e0_32 s_1404ae1e0_32
#define s_14175f0e0_33 s_1404ae1e0_32
#define s_14175f190_32 s_14001a900_33
#define s_14175f190_33 s_140002320_36

struct s_14175f0e0_0 {
    uint8_t _pad_0x0[2944];
    uint64_t f0xb80_64;
    uint8_t _pad_0xb88[120];
    uint32_t f0xc00_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175f0e0_0) == 3076, "");

struct s_1400016d0_33;
struct s_14175f0e0_0;

int32_t sub_14175f090(struct s_14175f090_0 *a1);
int32_t sub_14175f0e0(struct s_14175f0e0_0 *a1, void *a2);
int8_t sub_14175f190(void *a1, uint16_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
