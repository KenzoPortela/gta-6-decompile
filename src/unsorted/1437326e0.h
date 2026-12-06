#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464eedd0 \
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
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12;
struct class_1464eedd0_vtbl { FD_SLOTS_class_1464eedd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464eedd0_vtbl) == 104, "");
#define FD_FIELDS_class_1464eedd0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_1464eedd0 { union { struct class_1464eedd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464eedd0 
#ifdef __cplusplus
int32_t vf6(struct s_143732770_1 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464eedd0) == 24, "");

struct class_1464eedd0;

extern const uint8_t g_1464eedd0[];

struct class_1464eedd0 *sub_1437326e0(void);
void sub_143732710(uint64_t a1, struct class_1464eedd0 *a2);

#ifdef __cplusplus
}
#endif
