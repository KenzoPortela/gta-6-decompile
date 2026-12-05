#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14179ec10_32 s_140034e90_1
#define s_14179e930_33 s_140001440_32
#define s_14179e930_38 s_140d744c0_41
#define s_14179e930_39 s_140164480_33
#define s_14179ec00_0 s_14000b810_32
#define s_14179ec60_32 s_140001440_32
#define s_14179ec60_34 s_1405f8fe0_33
#define s_140d748f0_0 s_140683690_44
#define s_144ecff10_0 s_140070340_32
#define s_140070340_32 s_140051d40_34

struct s_14179e930_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179e930_32) == 40, "");
struct s_14179e930_34 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179e930_34) == 7864, "");
struct s_14179e930_35 {
    uint8_t _pad_0x0[268];
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[592];
    uint64_t f0x360_64;
    uint8_t _pad_0x368[116];
    uint64_t f0x3dc_64;
    uint8_t _pad_0x3e4[116];
    uint32_t f0x458_32;
    uint8_t _pad_0x45c[53];
    uint8_t f0x491_8;
    uint8_t _pad_0x492[114];
    uint32_t f0x504_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179e930_35) == 1288, "");
struct s_14179e930_37 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179e930_37) == 48, "");
struct s_14179ec10_0 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179ec10_0) == 216, "");
struct s_14179ec60_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179ec60_33) == 7864, "");
#define s_14179e930_36 class_146628a10

struct class_1466a5ca0;
struct s_140683690_44;
struct s_14000b810_32;
struct s_14179ec10_0;
struct s_140051d40_34;

void sub_14179ec00(struct s_14179ec00_0 *a1);
void sub_14179ec10(struct s_14179ec10_0 *a1);
void sub_14179ec60(struct s_144ecff10_0 *a1, struct s_140d748f0_0 *a2);

#ifdef __cplusplus
}
#endif
