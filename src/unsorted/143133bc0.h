#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143133f20_0 s_14024bbb0_33
#define s_143133ce0_1 s_14084abf0_32
#define s_143133fe0_0 s_141321450_32
#define s_143133e10_0 s_143133bc0_32
#define s_143133c50_32 s_140082520_32
#define s_143133fe0_1 s_1403831d0_37
#define s_143133fe0_2 s_14029a420_1
#define s_143133fe0_32 s_140dc4160_33
#define s_143134340_1 s_140244c40_0
#define s_143134340_33 s_140dc4160_33
#define s_14024bbb0_33 s_140245e50_0

struct s_143133bc0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[6];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143133bc0_32) == 84, "");
struct s_143133c70_0 {
    uint8_t _pad_0x0[2920];
    uint64_t f0xb68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143133c70_0) == 2928, "");
struct s_143133c70_32 {
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64;
    uint8_t f0x1c0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143133c70_32) == 449, "");
struct s_143133e10_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143133e10_1) == 16, "");
struct s_143134340_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143134340_32) == 24, "");
#define s_143133ce0_0 class_1463cda20

struct class_1463cdb30;
struct class_1463cdcb0;
struct s_143133c70_0;
#define s_143133ce0_0 class_1463cda20
struct class_1463cda20;
struct s_14084abf0_32;
struct s_143133bc0_32;
struct s_143133e10_1;
struct s_140245e50_0;
struct s_141321450_32;
struct s_1403831d0_37;
struct s_14029a420_1;
struct s_140244c40_0;

uint64_t sub_143133c70(struct s_143133c70_0 *a1, struct class_1463cdb30 *a2);
uint64_t sub_143133ce0(struct s_143133ce0_0 *a1, struct s_143133ce0_1 *a2);
void sub_143133e10(struct s_143133e10_0 *a1, struct s_143133e10_1 *a2, struct s_143133fe0_2 *a3);
void *sub_143133f20(struct s_143133f20_0 *a1, uint32_t a2);
void sub_143133fe0(struct s_143133fe0_0 *a1, struct s_143133fe0_1 *a2, struct s_143133fe0_2 *a3);
int8_t sub_143134320(void *a1);
void sub_143134340(void *a1, struct s_143134340_1 *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
