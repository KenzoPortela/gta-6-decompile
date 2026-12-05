#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141295730_1 s_1400016d0_33
#define s_1412961e0_0 s_1400016d0_33
#define s_141296710_36 s_1400016d0_33
#define s_141295560_33 s_14077b0f0_0
#define s_141295730_33 s_14077b0f0_0
#define s_141295560_34 s_14077b0f0_34
#define s_141295730_34 s_14077b0f0_34
#define s_141296710_35 s_140d38760_0
#define s_1412953c0_0 s_140e50bb0_0
#define s_141295490_0 s_141295470_0
#define s_141295560_32 s_140001550_32
#define s_141295560_35 s_140003a10_33
#define s_141295730_32 s_140001550_32
#define s_141295730_35 s_140003a10_33
#define s_141295930_3 s_140231120_60
#define s_141295930_33 s_140210970_34
#define s_141295930_34 s_140001440_32
#define s_141295930_35 s_140001440_34
#define s_141295930_37 s_140231120_60
#define s_141295930_38 s_1400027a0_34
#define s_141295930_39 s_140013a90_34
#define s_141295930_40 s_14014e8f0_33
#define s_141295930_41 s_140002320_36
#define s_141295930_42 s_140001440_34
#define s_141295930_43 s_140231120_60
#define s_141295930_45 s_1400f68b0_32
#define s_141295930_46 s_140231120_60
#define s_141295d80_0 s_140001550_33
#define s_141295d80_32 s_140316980_32
#define s_1412961e0_34 s_140001440_34
#define s_141296710_33 s_1403d9640_32
#define s_141296710_34 s_140d37bb0_37
#define s_141296710_38 s_140068730_0
#define s_1405f3780_0 s_1405f3730_0
#define s_14077b0f0_1 s_1400016d0_33
#define s_144fe0120_1 s_1400016d0_33

#define FD_SLOTS_class_1466dea50 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1466dea50_vtbl { FD_SLOTS_class_1466dea50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466dea50_vtbl) == 64, "");
#define FD_FIELDS_class_1466dea50 \
    uint8_t _pad_0x8[80]; \
    uint64_t f0x58_64;  \
    uint64_t f0x60_64;  \
    uint64_t f0x68_64; \
    uint8_t _pad_0x70[80]; \
    uint64_t f0xc0_64;  \
    uint64_t f0xc8_64;  \
    uint64_t f0xd0_64;
struct class_1466dea50 { union { struct class_1466dea50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466dea50 
#ifdef __cplusplus
int8_t vf1(); struct class_1466dea50 * ctor(struct s_1400548c0_2 *a2, struct s_1400548c0_2 *a3); struct class_1466dea50 * deleting_dtor(uint32_t a2); void vf3(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466dea50) == 216, "");
struct s_141295470_0 {
    uint8_t _pad_0x0[86808];
    uint64_t f0x15318_64;
    uint16_t f0x15320_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141295470_0) == 86818, "");
struct s_141295560_0 {
    uint8_t _pad_0x0[86808];
    uint64_t f0x15318_64;
    uint16_t f0x15320_16;
    uint8_t _pad_0x15322[1954];
    uint32_t f0x15ac4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141295560_0) == 88776, "");
struct s_141295730_0 {
    uint8_t _pad_0x0[86808];
    uint64_t f0x15318_64;
    uint16_t f0x15320_16;
    uint8_t _pad_0x15322[1886];
    uint32_t f0x15a80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141295730_0) == 88708, "");
struct s_141295930_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141295930_32) == 16, "");
struct s_141295930_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141295930_36) == 160, "");
struct s_141295930_44 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141295930_44) == 2352, "");
struct s_1412961e0_32 {
    uint8_t _pad_0x0[8520];
    uint64_t f0x2148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412961e0_32) == 8528, "");
struct s_1412961e0_33 {
    uint8_t _pad_0x0[197904];
    uint8_t f0x30510_8;
    uint8_t _pad_0x30511[539];
    uint8_t f0x3072c_8;
    uint8_t _pad_0x3072d[21439];
    uint32_t f0x35aec_32;
    uint64_t f0x35af0_64;
    uint8_t _pad_0x35af8[16];
    uint32_t f0x35b08_32;
    uint8_t _pad_0x35b0c[4];
    uint64_t f0x35b10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412961e0_33) == 219928, "");
struct s_141296710_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141296710_32) == 16, "");
struct s_141296710_37 {
    uint8_t _pad_0x0[6280];
    uint64_t f0x1888_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141296710_37) == 6288, "");

struct s_1405f3730_0;
struct s_1405f3730_0;
struct s_1400016d0_33;
struct s_140e50bb0_0;
struct s_141295470_0;
struct s_141295470_0;
struct s_141295560_0;
struct s_141295730_0;
struct s_1400016d0_33;
struct s_140231120_60;
struct s_140001550_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint32_t g_149a62870;
extern uint32_t g_149a62874;
extern uint32_t g_149a62884;
extern uint64_t g_14ab77364;

void sub_1412953c0(struct s_1412953c0_0 *a1, struct s_14077b0f0_1 *a2);
void sub_141295470(struct s_141295470_0 *a1, struct s_144fe0120_1 *a2);
void sub_141295490(struct s_141295490_0 *a1, void *a2);
void sub_1412954b0(struct s_1405f3730_0 *a1, void *a2);
uint128_t sub_1412954e0(struct s_1405f3730_0 *a1);
void sub_141295500(struct s_1405f3780_0 *a1, uint64_t a2);
void sub_141295560(struct s_141295560_0 *a1, struct s_14077b0f0_1 *a2);
void sub_141295730(struct s_141295730_0 *a1, struct s_141295730_1 *a2);
void sub_141295930(void *a1, uint16_t a2, uint64_t a3, struct s_141295930_3 *a4);
uint128_t sub_141295d80(struct s_141295d80_0 *a1);
uint64_t sub_1412961e0(struct s_1412961e0_0 *a1);
void sub_141296710(void *a1, uint16_t a2, struct s_144fe0120_1 *a3, void *a4);

#ifdef __cplusplus
}
#endif
