#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145939330_32 s_1400016d0_33
#define s_145939420_32 s_1400016d0_33
#define s_1459395d0_32 s_1400016d0_33
#define s_145939160_0 s_14113d9b0_0
#define s_145939630_36 s_14139f5f0_0
#define s_145939230_1 s_141c569a0_32
#define s_145939260_1 s_141c569a0_32
#define s_145939090_34 s_1401774e0_33
#define s_145939330_34 s_1401774e0_33
#define s_1459395d0_33 s_14067bf30_34
#define s_145939630_32 s_140001550_32
#define s_145939630_35 s_1401774e0_33
#define s_145939630_38 s_140003a10_33
#define s_145939630_40 s_145939630_39
#define s_145939630_41 s_140003a10_33

struct s_145939090_33 {
    uint8_t _pad_0x0[24864];
    uint64_t f0x6120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145939090_33) == 24872, "");
struct s_145939330_33 {
    uint8_t _pad_0x0[24864];
    uint64_t f0x6120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145939330_33) == 24872, "");
struct s_145939420_33 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[100];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[788];
    uint32_t f0x3e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145939420_33) == 1004, "");
struct s_145939630_34 {
    uint8_t _pad_0x0[24864];
    uint64_t f0x6120_64;
    uint8_t _pad_0x6128[16];
    uint64_t f0x6138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145939630_34) == 24896, "");
struct s_145939630_37 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[10863];
    uint32_t f0x2a78_32;
    uint8_t _pad_0x2a7c[220];
    uint32_t f0x2b58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145939630_37) == 11100, "");
struct s_145939630_39 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[5543];
    uint8_t f0x15b0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145939630_39) == 5553, "");
#define s_145939090_32 class_1462e6510
#define s_145939630_33 class_1462e6510
#define s_145939090_0 class_146670a50
#define s_145939330_0 class_146670a50
#define s_145939420_0 class_146670a50
#define s_1459395d0_0 class_146670a50
#define s_145939630_0 class_146670a50

struct class_146670a50;
struct s_14113d9b0_0;
struct s_141c569a0_32;
struct s_141c569a0_32;

void sub_145939090(struct class_146670a50 *a1);
void sub_145939160(struct s_145939160_0 *a1, void *a2, uint64_t a3);
int8_t sub_145939230(void *a1, struct s_145939230_1 *a2, uint64_t a3, uint8_t a4);
void sub_145939260(void *a1, struct s_145939260_1 *a2);
void sub_145939330(struct class_146670a50 *a1);
void sub_145939420(struct class_146670a50 *a1);
int8_t sub_1459395d0(struct class_146670a50 *a1);
void *sub_145939630(struct class_146670a50 *a1);

#ifdef __cplusplus
}
#endif
