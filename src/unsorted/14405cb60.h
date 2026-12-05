#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14405d110_0 s_14405cb60_1
#define s_14405d110_1 s_14405cb60_1
#define s_14405d110_2 s_14405cb60_1
#define s_14405cb60_32 s_140001550_32
#define s_14405cb60_33 s_1400b3550_41
#define s_14405cb60_34 s_140003a10_33
#define s_14405cb60_35 s_140003a10_33
#define s_14405cb60_36 s_140003a10_33
#define s_14405cb60_37 s_140003a10_33
#define s_14405cb60_38 s_140003a10_33
#define s_14405cb60_39 s_140003a10_33
#define s_14405cb60_40 s_140003a10_33
#define s_14405d110_32 s_140001550_32
#define s_14405d110_33 s_140003a10_33
#define s_14405d110_34 s_140003a10_33
#define s_14405d110_35 s_140003a10_33

struct s_14405cb60_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14405cb60_0) == 16, "");
struct s_14405cb60_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t f0x28_8;
    uint8_t f0x29_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14405cb60_1) == 42, "");

struct s_14405cb60_0;
struct s_14405cb60_1;
struct s_14405cb60_1;
struct s_14405cb60_1;
struct s_14405cb60_1;

struct s_14405cb60_0 *sub_14405cb60(struct s_14405cb60_0 *a1, struct s_14405cb60_1 *a2, void *a3);
int32_t sub_14405d110(struct s_14405d110_0 *a1, struct s_14405d110_1 *a2, struct s_14405d110_2 *a3);

#ifdef __cplusplus
}
#endif
