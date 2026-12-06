#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465caef0 \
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
struct class_1465caef0_vtbl { FD_SLOTS_class_1465caef0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465caef0_vtbl) == 88, "");
#define FD_FIELDS_class_1465caef0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    union { uint32_t f0x10_32; float f0x10_f32; }; \
    uint8_t _pad_0x14[4];
struct class_1465caef0 { union { struct class_1465caef0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465caef0 
#ifdef __cplusplus
int32_t vf4(struct s_14002dec0_36 *a2); struct class_1465caef0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465caef0) == 24, "");

struct class_1465caef0;

extern const uint8_t g_1465caef0[];

struct class_1465caef0 *sub_1442e9ce0(void);
void sub_1442e9d10(uint64_t a1, struct class_1465caef0 *a2);

#ifdef __cplusplus
}
#endif
