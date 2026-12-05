#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a049a0_32 s_140001440_32
#define s_141a049a0_33 s_14023e6f0_38
#define s_141a049a0_34 s_140049890_33

#define FD_SLOTS_class_1464f9c50 \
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
struct class_1464f9c50_vtbl { FD_SLOTS_class_1464f9c50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464f9c50_vtbl) == 88, "");
#define FD_FIELDS_class_1464f9c50 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_1464f9c50 { union { struct class_1464f9c50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464f9c50 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464f9c50) == 24, "");
struct s_141a049a0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a049a0_35) == 36, "");

struct class_1464f9c50;
struct s_14004dc20_0;

int8_t sub_141a04ab0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
