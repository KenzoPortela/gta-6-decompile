#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463ff090 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463ff090_vtbl { FD_SLOTS_class_1463ff090 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ff090_vtbl) == 72, "");
#define FD_FIELDS_class_1463ff090 \
    uint8_t _pad_0x8[4]; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_1463ff090 { union { struct class_1463ff090_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ff090 
#ifdef __cplusplus
int32_t vf4(struct s_14007cb10_16 *a2); int32_t vf5(struct s_14001cf20_0 *a2); struct class_1463ff090 * ctor(struct class_1463ff090 *a2); struct class_1463ff090 * ctor_2(); struct class_1463ff090 * deleting_dtor(uint32_t a2); struct class_1463ff090 * vf6(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ff090) == 24, "");

struct class_1463ff090;

struct class_1463ff090 *sub_1433d9770(void);

#ifdef __cplusplus
}
#endif
