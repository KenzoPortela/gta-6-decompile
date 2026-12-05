#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14204cf80_32 s_140001440_32
#define s_14204cf80_34 s_1401148f0_33

#define FD_SLOTS_class_1465efc20 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1465efc20_vtbl { FD_SLOTS_class_1465efc20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465efc20_vtbl) == 88, "");
#define FD_FIELDS_class_1465efc20 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_1465efc20 { union { struct class_1465efc20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465efc20 
#ifdef __cplusplus
int32_t vf4(struct s_14204cf80_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465efc20) == 24, "");
struct s_14204cf80_1 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14204cf80_1) == 96, "");
struct s_14204cf80_33 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1484];
    uint32_t f0x6a0_32;
    uint8_t _pad_0x6a4[1140];
    uint32_t f0xb18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14204cf80_33) == 2844, "");

struct class_1465efc20;
struct s_14204cf80_1;


#ifdef __cplusplus
}
#endif
