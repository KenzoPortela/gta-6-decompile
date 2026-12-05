#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14373fe80_32 s_140001440_32
#define s_14373fe80_34 s_14000b830_32

#define FD_SLOTS_class_1465edd00 \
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
struct class_1465edd00_vtbl { FD_SLOTS_class_1465edd00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465edd00_vtbl) == 88, "");
#define FD_FIELDS_class_1465edd00 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint64_t f0x10_64;
struct class_1465edd00 { union { struct class_1465edd00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465edd00 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465edd00) == 24, "");
struct s_14373fe80_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14373fe80_33) == 49, "");

struct class_1465edd00;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
