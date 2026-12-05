#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d58a20_34 s_1400016d0_33
#define s_143d58a20_36 s_1411684a0_2
#define s_143d58a20_38 s_1411684a0_2
#define s_143d58a20_37 s_1411684a0_32
#define s_143d58a20_39 s_1411684a0_32
#define s_143d58a20_33 s_140003c30_33
#define s_143d58a20_35 s_14004a890_33

struct s_143d58a20_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[1087];
    uint32_t f0x454_32;
    uint32_t f0x458_32;
    uint8_t _pad_0x45c[77];
    uint8_t f0x4a9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d58a20_0) == 1194, "");
struct s_143d58a20_32 {
    uint8_t _pad_0x0[1240];
    union { uint32_t f0x4d8_32; float f0x4d8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d58a20_32) == 1244, "");
struct s_143d58a20_40 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d58a20_40) == 1096, "");
struct s_143d58a20_41 {
    uint8_t _pad_0x0[2472];
    uint64_t f0x9a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d58a20_41) == 2480, "");

struct s_143d58a20_0;

uint64_t sub_143d58a20(struct s_143d58a20_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
