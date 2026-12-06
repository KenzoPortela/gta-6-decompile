#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d8d30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463d8d30_vtbl { FD_SLOTS_class_1463d8d30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d8d30_vtbl) == 24, "");
#define FD_FIELDS_class_1463d8d30
struct class_1463d8d30 { union { struct class_1463d8d30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d8d30 
#ifdef __cplusplus
struct class_1463d6410 * vf2(uint64_t a2, struct s_140213530_1 *a3, uint64_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d8d30) == 8, "");

struct class_1463d8d30;

extern const uint8_t g_1463d8d30[];

struct class_1463d8d30 *sub_1431bd340(void);

#ifdef __cplusplus
}
#endif
