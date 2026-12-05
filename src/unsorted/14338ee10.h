#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14338ee30_32 s_14005a760_32
#define s_14338ee30_33 s_140003340_34
#define s_14338f020_32 s_140001550_32
#define s_14338f020_33 s_14005a760_32
#define s_14338f020_36 s_1400d5340_48
#define s_14338f020_37 s_14000b830_32
#define s_14338f020_39 s_140003a10_33
#define s_14338f020_40 s_140003a10_33
#define s_14338f020_41 s_1409a05a0_42
#define s_14338f020_42 s_1410749c0_35

struct s_14338ee30_34 {
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14338ee30_34) == 552, "");
struct s_14338ee30_35 {
    uint8_t _pad_0x0[384];
    uint16_t f0x180_16;
    uint8_t _pad_0x182[22];
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14338ee30_35) == 416, "");
struct s_14338f020_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14338f020_34) == 40, "");
struct s_14338f020_35 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[524];
    uint64_t f0x220_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14338f020_35) == 552, "");
struct s_14338f020_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[1284];
    uint32_t f0x530_32;
    uint8_t _pad_0x534[400];
    uint8_t f0x6c4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14338f020_38) == 1733, "");

void sub_14338ee10(void *a1);
uint64_t sub_14338ee30(void *a1);
void sub_14338f020(void *a1);

#ifdef __cplusplus
}
#endif
