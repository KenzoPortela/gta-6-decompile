#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454c5910_32 s_14031c590_0
#define s_1454c5910_33 s_14042c020_37
#define s_1454c5910_35 s_14031c590_0
#define s_1454c5910_36 s_140075fa0_32
#define s_1454c5910_37 s_1401279b0_32
#define s_1454c5910_38 s_140075fa0_32
#define s_1454c5910_39 s_1401279b0_32

struct s_1454c5910_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454c5910_0) == 16, "");
struct s_1454c5910_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454c5910_34) == 16, "");
struct s_1454c5910_40 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[56];
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454c5910_40) == 292, "");

struct s_1454c5910_0;

void sub_1454c5910(struct s_1454c5910_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
