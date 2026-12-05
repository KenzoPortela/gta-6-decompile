#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e569c0_32 s_14002eb40_36
#define s_143e56ad0_1 s_14003eee0_32
#define s_143e56b30_1 s_14055fa30_33
#define s_143e56b30_32 s_140040120_33
#define s_143e56b30_33 s_140446940_37
#define s_143e56b30_34 s_14000c2f0_34
#define s_143e56b30_35 s_140040120_33
#define s_143e56b30_36 s_140446940_37
#define s_143e56b30_37 s_14000c2f0_34

struct s_143e56a40_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[101];
    uint8_t f0x95_8;
    uint8_t _pad_0x96[6];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e56a40_0) == 160, "");
struct s_143e56a40_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[296];
    uint8_t f0x138_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e56a40_32) == 313, "");
struct s_143e56a40_33 {
    uint8_t _pad_0x0[8168];
    uint64_t f0x1fe8_64;
    uint8_t _pad_0x1ff0[106];
    uint8_t f0x205a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e56a40_33) == 8283, "");

struct s_143e56a40_0;
struct s_14003eee0_32;
struct s_14055fa30_33;

void sub_143e569c0(int32_t a1);
void sub_143e56a40(struct s_143e56a40_0 *a1);
void sub_143e56ad0(struct s_143e56b30_1 *a1, struct s_143e56ad0_1 *a2, uint8_t a3);
uint64_t sub_143e56b30(void *a1, struct s_143e56b30_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
