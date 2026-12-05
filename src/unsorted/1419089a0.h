#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141909190_0 s_140d37020_0
#define s_1419092e0_0 s_140d37020_0
#define s_1419095f0_0 s_140d37020_0
#define s_1419089a0_2 s_140082520_32
#define s_1419089a0_32 s_140001550_32
#define s_1419089a0_34 s_140003730_35
#define s_1419089a0_35 s_140003a10_33
#define s_1419089a0_36 s_1400b2080_32
#define s_1419089a0_37 s_140003a10_33
#define s_1419089a0_38 s_140003a10_33
#define s_1419089a0_39 s_140050480_35
#define s_1419089a0_40 s_140003a10_33
#define s_1419089a0_41 s_140003a10_33
#define s_1419089a0_42 s_140050480_35
#define s_1419089a0_43 s_140003a10_33
#define s_141909190_1 s_140105560_49

struct s_1419089a0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[5592];
    uint8_t f0x15e8_8;
    uint8_t f0x15e9_8;
    uint8_t f0x15ea_8;
    uint8_t _pad_0x15eb[5];
    uint8_t f0x15f0_8;
    uint8_t _pad_0x15f1[539];
    uint32_t f0x180c_32;
    uint8_t _pad_0x1810[16];
    uint32_t f0x1820_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419089a0_0) == 6180, "");
struct s_1419089a0_33 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419089a0_33) == 40, "");

struct s_1419089a0_0;
struct s_140082520_32;
struct s_140d37020_0;
struct s_140105560_49;
struct s_140d37020_0;
struct s_140d37020_0;

void sub_1419089a0(struct s_1419089a0_0 *a1, void *a2, struct s_1419089a0_2 *a3);
int32_t sub_141909190(struct s_141909190_0 *a1, struct s_141909190_1 *a2, void *a3);
int32_t sub_1419092e0(struct s_1419092e0_0 *a1, void *a2, void *a3, void *a4);
void sub_1419095f0(struct s_1419095f0_0 *a1, void *a2, float a3, void *a4);

#ifdef __cplusplus
}
#endif
