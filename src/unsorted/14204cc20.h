#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14204cc20_32 s_140001440_32
#define s_14204cc20_33 s_140050480_35

#define FD_SLOTS_class_1465ef620 \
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
struct class_1465ef620_vtbl { FD_SLOTS_class_1465ef620 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ef620_vtbl) == 88, "");
#define FD_FIELDS_class_1465ef620 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t f0x18_8; \
    uint8_t f0x19_8; \
    uint8_t _pad_0x1a[6];
struct class_1465ef620 { union { struct class_1465ef620_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ef620 
#ifdef __cplusplus
int8_t vf4(struct s_14204cc20_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ef620) == 32, "");
struct s_14204cc20_1 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14204cc20_1) == 232, "");
struct s_14204cc20_34 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[519];
    uint32_t f0x218_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14204cc20_34) == 540, "");

struct class_1465ef620;
struct s_14204cc20_1;


#ifdef __cplusplus
}
#endif
