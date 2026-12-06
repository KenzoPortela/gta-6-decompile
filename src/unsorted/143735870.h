#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464ee200 \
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
struct class_1464ee200_vtbl { FD_SLOTS_class_1464ee200 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ee200_vtbl) == 104, "");
#define FD_FIELDS_class_1464ee200 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    union { uint32_t f0x18_32; float f0x18_f32; }; \
    union { uint32_t f0x1c_32; float f0x1c_f32; }; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_1464ee200 { union { struct class_1464ee200_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ee200 
#ifdef __cplusplus
int8_t vf6(struct s_14004dc20_0 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ee200) == 40, "");

struct class_1464ee200;

extern const uint8_t g_1464ee200[];

struct class_1464ee200 *sub_143735870(void);

#ifdef __cplusplus
}
#endif
