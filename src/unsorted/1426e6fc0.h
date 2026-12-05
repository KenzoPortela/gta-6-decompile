#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462b6970 \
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
    fn_t vf12; \
    fn_t vf13;
struct class_1462b6970_vtbl { FD_SLOTS_class_1462b6970 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462b6970_vtbl) == 112, "");
#define FD_FIELDS_class_1462b6970 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32;
struct class_1462b6970 { union { struct class_1462b6970_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462b6970 
#ifdef __cplusplus
int32_t vf7(void *a2, uint32_t a3); int8_t vf2(struct s_140003340_34 *a2); struct class_1466c7160 * vf13();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462b6970) == 20, "");

struct class_1462b6970;


#ifdef __cplusplus
}
#endif
