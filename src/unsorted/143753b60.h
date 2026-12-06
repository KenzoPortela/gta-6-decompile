#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143753b60_16 s_140a6eb60_34
#define s_143753b60_32 s_140001550_32
#define s_143753b60_36 s_14006c4f0_35
#define s_143753b60_37 s_140f87880_37
#define s_143753b60_38 s_140003a10_33
#define s_143753b60_39 s_140003a10_33
#define s_143753b60_40 s_140003a10_33
#define s_143753b60_41 s_140003a10_33
#define s_143753b60_42 s_140003a10_33
#define s_143753b60_43 s_140003a10_33
#define s_143753b60_44 s_140003a10_33
#define s_143753b60_45 s_140003a10_33
#define s_143753b60_46 s_140003a10_33
#define s_143753b60_47 s_140003a10_33

struct s_143753b60_33 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[1011];
    uint32_t f0x3fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143753b60_33) == 1024, "");
struct s_143753b60_34 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[4351];
    uint64_t f0x1108_64;
    uint8_t f0x1110_8;
    uint8_t _pad_0x1111[387];
    uint8_t f0x1294_8;
    uint8_t _pad_0x1295[19];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143753b60_34) == 4784, "");
struct s_143753b60_35 {
    uint8_t _pad_0x0[37];
    uint8_t f0x25_8;
    uint8_t _pad_0x26[4322];
    uint64_t f0x1108_64;
    uint8_t f0x1110_8;
    uint8_t _pad_0x1111[387];
    uint8_t f0x1294_8;
    uint8_t _pad_0x1295[19];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143753b60_35) == 4784, "");

void sub_143753b60(void *a1);

#ifdef __cplusplus
}
#endif
