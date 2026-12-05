#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430c07c0_32 s_1400016d0_33
#define s_1430c0890_1 s_1400016d0_33
#define s_1430c07c0_36 s_140034e90_1
#define s_1430c07c0_34 s_140f7b860_0
#define s_1430c07c0_35 s_140f7b860_32
#define s_1430c07c0_33 s_140014250_35
#define s_1430c0890_32 s_141e1d5f0_60
#define s_1430c0890_34 s_1400ca9a0_35
#define s_1430c0890_35 s_140014250_35
#define s_1430c0890_37 s_140003ab0_36

struct s_1430c07c0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2328];
    uint64_t f0x930_64;
    uint8_t _pad_0x938[496];
    uint64_t f0xb28_64;
    uint8_t _pad_0xb30[107];
    uint8_t f0xb9b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430c07c0_0) == 2972, "");
struct s_1430c0890_0 {
    uint8_t _pad_0x0[1352];
    uint64_t f0x548_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430c0890_0) == 1360, "");
struct s_1430c0890_33 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430c0890_33) == 2352, "");
struct s_1430c0890_36 {
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430c0890_36) == 472, "");

struct class_1463cb698;
struct class_1466503a0;
struct s_1430c0890_0;
struct s_1400016d0_33;

void sub_1430c07c0(struct class_1466503a0 *a1);
void sub_1430c0890(struct s_1430c0890_0 *a1, struct s_1430c0890_1 *a2);

#ifdef __cplusplus
}
#endif
