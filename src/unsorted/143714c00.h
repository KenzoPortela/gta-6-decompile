#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143714c00_32 s_140051d40_34
#define s_143714c00_33 s_140372780_34
#define s_143714c00_34 s_140001440_32

#define FD_SLOTS_class_1464fa8b0 \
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
struct class_1464fa8b0_vtbl { FD_SLOTS_class_1464fa8b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464fa8b0_vtbl) == 88, "");
#define FD_FIELDS_class_1464fa8b0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t f0x18_8; \
    uint8_t f0x19_8; \
    uint8_t f0x1a_8; \
    uint8_t f0x1b_8; \
    uint8_t _pad_0x1c[4];
struct class_1464fa8b0 { union { struct class_1464fa8b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464fa8b0 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464fa8b0) == 32, "");

struct class_1464fa8b0;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
