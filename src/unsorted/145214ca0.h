#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145214ca0_0 s_1400b6eb0_0
#define s_145214ca0_1 s_1400b6eb0_1
#define s_145214ca0_33 s_140014c50_0
#define s_145214ca0_34 s_14003d350_38
#define s_145214e80_0 s_140003340_34
#define s_145214ee0_1 s_14010ff10_33
#define s_145214ee0_32 s_140040120_33
#define s_145214ee0_33 s_14005b8c0_36
#define s_145214ee0_34 s_140040120_33
#define s_145214ee0_35 s_14005b8c0_36
#define s_145214ee0_36 s_140040120_33
#define s_145214ee0_37 s_14005b8c0_36
#define s_145214ee0_38 s_140040120_33
#define s_145214ee0_39 s_14005b8c0_36
#define s_145214fd0_32 s_140040120_33
#define s_145214fd0_33 s_140446940_37
#define s_145214fd0_35 s_14005ab20_36
#define s_145214fd0_36 s_140040120_33
#define s_145214fd0_37 s_140446940_37
#define s_145214fd0_39 s_14005ab20_36
#define s_145214fd0_40 s_140040120_33
#define s_145214fd0_41 s_140446940_37
#define s_145214fd0_43 s_14005ab20_36
#define s_145214fd0_44 s_140040120_33
#define s_145214fd0_45 s_140446940_37
#define s_145214fd0_47 s_14005ab20_36
#define s_145214fd0_48 s_140014c20_0
#define s_145214fd0_49 s_140014c20_0
#define s_145214fd0_50 s_140014c20_0
#define s_145214fd0_51 s_140014c20_0

struct s_145214ca0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145214ca0_32) == 24, "");
struct s_145214ea0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[124];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145214ea0_0) == 137, "");
struct s_145214fd0_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145214fd0_0) == 112, "");
struct s_145214fd0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145214fd0_34) == 72, "");
struct s_145214fd0_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145214fd0_38) == 72, "");
struct s_145214fd0_42 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145214fd0_42) == 72, "");
struct s_145214fd0_46 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145214fd0_46) == 72, "");
#define s_145214ee0_0 class_1462e79e0

struct s_1400b6eb0_0;
struct s_1400b6eb0_1;
struct s_140003340_34;
struct s_145214ea0_0;
#define s_145214ee0_0 class_1462e79e0
struct class_1462e79e0;
struct s_14010ff10_33;
struct s_145214fd0_0;

void sub_145214ca0(struct s_145214ca0_0 *a1, struct s_145214ca0_1 *a2, void *a3, struct s_145214ee0_0 *a4, uint8_t a5, uint8_t a6);
struct s_145214e80_0 *sub_145214e80(struct s_145214e80_0 *a1);
struct s_145214ea0_0 *sub_145214ea0(struct s_145214ea0_0 *a1);
int32_t sub_145214ee0(struct s_145214ee0_0 *a1, struct s_145214ee0_1 *a2);
void sub_145214fd0(struct s_145214fd0_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
