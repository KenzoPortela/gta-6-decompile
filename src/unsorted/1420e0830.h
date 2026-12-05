#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420e0830_32 s_140001440_32
#define s_1420e0830_33 s_140082570_33

#define FD_SLOTS_class_14661b5b0 \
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
struct class_14661b5b0_vtbl { FD_SLOTS_class_14661b5b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14661b5b0_vtbl) == 88, "");
#define FD_FIELDS_class_14661b5b0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14661b5b0 { union { struct class_14661b5b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14661b5b0 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14661b5b0) == 24, "");
struct s_1420e0830_34 {
    uint8_t _pad_0x0[872];
    uint32_t f0x368_32;
    uint32_t f0x36c_32;
    uint8_t f0x370_8;
    uint8_t f0x371_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420e0830_34) == 882, "");

struct class_14661b5b0;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
