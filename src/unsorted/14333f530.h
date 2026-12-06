#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463f8f20 \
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
struct class_1463f8f20_vtbl { FD_SLOTS_class_1463f8f20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f8f20_vtbl) == 88, "");
#define FD_FIELDS_class_1463f8f20 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1463f8f20 { union { struct class_1463f8f20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f8f20 
#ifdef __cplusplus
void vf9(void *a2, struct s_140001440_32 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f8f20) == 24, "");

struct class_1463f8f20;

extern const uint8_t g_1463f8f20[];

struct class_1463f8f20 *sub_14333f530(void);

#ifdef __cplusplus
}
#endif
