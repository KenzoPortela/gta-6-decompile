#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d6770 \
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
struct class_1465d6770_vtbl { FD_SLOTS_class_1465d6770 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d6770_vtbl) == 88, "");
#define FD_FIELDS_class_1465d6770 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint64_t f0x10_64;
struct class_1465d6770 { union { struct class_1465d6770_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d6770 
#ifdef __cplusplus
int8_t vf4(struct s_140a7ba40_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d6770) == 24, "");

struct class_1465d6770;

extern const uint8_t g_1465d6770[];

struct class_1465d6770 *sub_1442e7dc0(void);

#ifdef __cplusplus
}
#endif
