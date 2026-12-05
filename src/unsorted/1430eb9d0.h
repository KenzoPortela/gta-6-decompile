#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430eb9d0_1 s_140003fc0_0

#define FD_SLOTS_class_1463ff400 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463ff400_vtbl { FD_SLOTS_class_1463ff400 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ff400_vtbl) == 72, "");
#define FD_FIELDS_class_1463ff400 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32;
struct class_1463ff400 { union { struct class_1463ff400_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ff400 
#ifdef __cplusplus
int32_t vf4(struct s_14007cb10_32 *a2); int32_t vf5(struct s_14001cf20_0 *a2); struct class_1463ff400 * ctor(struct class_1463ff400 *a2); struct class_1463ff400 * ctor_2(); struct class_1463ff400 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ff400) == 40, "");

struct s_140003fc0_0;

void sub_1430eb9d0(uint64_t a1, struct s_1430eb9d0_1 *a2);

#ifdef __cplusplus
}
#endif
