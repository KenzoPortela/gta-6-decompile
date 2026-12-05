#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1428c1040_0 s_140003fc0_0

#define FD_SLOTS_class_146540c90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4_deleting_dtor;
struct class_146540c90_vtbl { FD_SLOTS_class_146540c90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146540c90_vtbl) == 40, "");
#define FD_FIELDS_class_146540c90 \
    uint32_t f0x8_32; \
    uint16_t f0xc_16; \
    uint8_t _pad_0xe[2]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;
struct class_146540c90 { union { struct class_146540c90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146540c90 
#ifdef __cplusplus
int16_t vf2(); int8_t vf0(uint64_t a2); int8_t vf1(uint32_t a2, uint64_t a3, void *a4, uint32_t a5, uint64_t a6); struct class_146540c90 * deleting_dtor(uint32_t a2); uint64_t sub_1457683f0(uint64_t a2, uint64_t a3); uint64_t sub_145768420(uint32_t a2, uint64_t a3, uint64_t a4); uint64_t sub_145768490(uint64_t a2, uint64_t a3); uint64_t vf3(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146540c90) == 32, "");

struct class_146540c90;
struct s_140003fc0_0;

extern const uint8_t g_146540c90[];

void sub_1428c1040(struct s_1428c1040_0 *a1);

#ifdef __cplusplus
}
#endif
