#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14370ca10_32 s_140001440_32
#define s_14370ca10_34 s_1403e9490_38

#define FD_SLOTS_class_1464fe810 \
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
struct class_1464fe810_vtbl { FD_SLOTS_class_1464fe810 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464fe810_vtbl) == 88, "");
#define FD_FIELDS_class_1464fe810 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t f0x15_8; \
    uint8_t f0x16_8; \
    uint8_t _pad_0x17[1];
struct class_1464fe810 { union { struct class_1464fe810_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464fe810 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464fe810) == 24, "");
struct s_14370ca10_33 {
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[39];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14370ca10_33) == 72, "");

struct class_1464fe810;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
