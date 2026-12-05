#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420e1de0_32 s_140001440_32
#define s_1420e1de0_33 s_1405d1950_33
#define s_1420e1de0_34 s_14003d350_38
#define s_1420e1de0_35 s_14004a9e0_33

#define FD_SLOTS_class_146616f50 \
    fn_t vf0_deleting_dtor; \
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
struct class_146616f50_vtbl { FD_SLOTS_class_146616f50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146616f50_vtbl) == 88, "");
#define FD_FIELDS_class_146616f50 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64;
struct class_146616f50 { union { struct class_146616f50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146616f50 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2); struct class_146616f50 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146616f50) == 40, "");

struct class_146616f50;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
