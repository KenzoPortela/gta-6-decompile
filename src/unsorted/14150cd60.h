#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14150cd60_32 s_1400016d0_33
#define s_14150d3f0_1 s_1400016d0_33
#define s_14150d3f0_34 s_1400016d0_33
#define s_14150cd60_33 s_14000a6e0_32
#define s_14150cd60_34 s_1405ea910_33
#define s_14150cd60_35 s_1400019e0_34
#define s_14150cd60_36 s_140001440_34
#define s_14150cd60_37 s_140001440_34
#define s_14150cd60_38 s_140001440_32
#define s_14150d390_1 s_1400554e0_0
#define s_14150d3f0_32 s_14000b0e0_35
#define s_14150d3f0_33 s_1405eb640_33
#define s_14150d3f0_35 s_14000b0e0_35
#define s_1402eb370_0 s_1400016d0_33

struct s_14150cd60_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[160];
            uint16_t f0xb0_16;
            uint8_t _pad_0xb2[2];
            uint8_t f0xb4_8;
            uint8_t f0xb5_8;
            uint8_t _pad_0xb6[66];
            uint32_t f0xf8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[176];
            uint32_t f0xb0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150cd60_0) == 252, "");

struct s_1400016d0_33;
struct s_14150cd60_0;
struct s_1400554e0_0;
struct s_1400016d0_33;

void sub_14150cd60(struct s_14150cd60_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);
void *sub_14150d210(void *a1, void *a2, float a3, void *a4, uint32_t a5, uint8_t a6);
void sub_14150d390(struct s_1402eb370_0 *a1, struct s_14150d390_1 *a2);
void sub_14150d3f0(void *a1, struct s_14150d3f0_1 *a2);

#ifdef __cplusplus
}
#endif
