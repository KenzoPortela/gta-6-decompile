#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fac70 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1462fac70_vtbl { FD_SLOTS_class_1462fac70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fac70_vtbl) == 72, "");
#define FD_FIELDS_class_1462fac70 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64; \
    uint64_t f0x30_64;  \
    uint8_t _pad_0x38[8]; \
    uint64_t f0x40_64;
struct class_1462fac70 { union { struct class_1462fac70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fac70 
#ifdef __cplusplus
struct class_1462fac70 * ctor(); struct class_1462fac70 * deleting_dtor(uint32_t a2); uint64_t sub_14288e4f0(struct s_140072420_39 *a2, struct s_140007b80_0 *a3); uint64_t sub_14288eaf0(uint32_t a2); uint64_t vf1(); uint64_t vf2(); void dtor(); void sub_14288e1c0(); void sub_14288e340(struct s_140072420_39 *a2, struct s_140007b80_0 *a3); void sub_14288eae0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fac70) == 72, "");

struct class_1462fac70;

struct class_1462fac70 *sub_14288d7f0(void);

#ifdef __cplusplus
}
#endif
