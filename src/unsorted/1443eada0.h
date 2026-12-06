#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14661ebb0 \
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
struct class_14661ebb0_vtbl { FD_SLOTS_class_14661ebb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14661ebb0_vtbl) == 88, "");
#define FD_FIELDS_class_14661ebb0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t f0x15_8; \
    uint8_t f0x16_8; \
    uint8_t f0x17_8; \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_14661ebb0 { union { struct class_14661ebb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14661ebb0 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14661ebb0) == 32, "");

struct class_14661ebb0;

extern const uint8_t g_14661ebb0[];

struct class_14661ebb0 *sub_1443eada0(void);
void sub_1443eade0(uint64_t a1, struct class_14661ebb0 *a2);

#ifdef __cplusplus
}
#endif
