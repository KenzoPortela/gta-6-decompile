#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145168e40_34 s_14005c700_36
#define s_145168e40_42 s_14005d3e0_45
#define s_145168e40_43 s_14005d3e0_47
#define s_145168ba0_3 s_1402a1900_1
#define s_145168ba0_32 s_1402a1900_1
#define s_145168e40_1 s_1402a1900_1
#define s_14516b110_1 s_1402a1900_1
#define s_145168e40_32 s_1407e9e30_0
#define s_145168ba0_0 s_140e1daf0_0
#define s_145168e40_0 s_140e1daf0_0
#define s_14516b050_0 s_140e1daf0_0
#define s_14516b110_0 s_140e1daf0_0
#define s_145168e40_35 s_1420717d0_42
#define s_145168e40_44 s_144e9b730_32
#define s_145168ba0_33 s_140037f30_1
#define s_145168ba0_35 s_1400065c0_32
#define s_145168ba0_36 s_140037f30_1
#define s_145168ba0_38 s_1400065c0_32
#define s_145168e40_33 s_140006c10_32
#define s_145168e40_37 s_1400065c0_32
#define s_145168e40_38 s_1416fb420_0
#define s_145168e40_40 s_1400ca9a0_35
#define s_145168e40_41 s_140001550_33
#define s_145168e40_45 s_14006a390_32
#define s_145168e40_46 s_140003340_34
#define s_145168e40_47 s_140006c10_32
#define s_145168e40_48 s_140003730_35
#define s_145168e40_49 s_14012ffe0_33
#define s_145168e40_50 s_140003730_35
#define s_145168e40_51 s_14012ffe0_33
#define s_145168e40_52 s_140040480_32
#define s_145168e40_53 s_14012ffe0_33
#define s_14516ad30_0 s_140005030_32
#define s_14516ad30_1 s_140005030_32
#define s_14516ad30_2 s_140005030_32
#define s_14516ad30_3 s_140005030_32
#define s_14516b110_32 s_140006c10_32
#define s_14516b110_33 s_1400065c0_32
#define s_14516b110_34 s_1400065c0_32
#define s_14516b110_35 s_142573010_35

struct s_145168ba0_34 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145168ba0_34) == 160, "");
struct s_145168ba0_37 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145168ba0_37) == 160, "");
struct s_145168e40_36 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145168e40_36) == 160, "");
struct s_145168e40_39 {
    uint8_t _pad_0x0[8210];
    uint8_t f0x2012_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145168e40_39) == 8211, "");
struct s_14516b110_2 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[56];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14516b110_2) == 232, "");

struct s_140e1daf0_0;
struct s_1402a1900_1;
struct s_140e1daf0_0;
struct s_1402a1900_1;
struct s_140005030_32;
struct s_140005030_32;
struct s_140005030_32;
struct s_140005030_32;
struct s_140e1daf0_0;
struct s_140e1daf0_0;
struct s_1402a1900_1;
struct s_14516b110_2;

int32_t sub_145168ba0(struct s_145168ba0_0 *a1, void *a2, void *a3, struct s_145168ba0_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8);
int32_t sub_145168e40(struct s_145168e40_0 *a1, struct s_145168e40_1 *a2, uint32_t a3);
int32_t sub_14516ad30(struct s_14516ad30_0 *a1, struct s_14516ad30_1 *a2, struct s_14516ad30_2 *a3, struct s_14516ad30_3 *a4, uint64_t a5, uint64_t a6);
int32_t sub_14516ae20(void *a1, void *a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10);
uint128_t sub_14516af60(void *a1, void *a2, void *a3);
void sub_14516b050(struct s_14516b050_0 *a1, float a2, void *a3, void *a4, uint32_t a5);
void sub_14516b110(struct s_14516b110_0 *a1, struct s_14516b110_1 *a2, struct s_14516b110_2 *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
