#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146622c10 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146622c10_vtbl { FD_SLOTS_class_146622c10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146622c10_vtbl) == 40, "");
#define FD_FIELDS_class_146622c10
struct class_146622c10 { union { struct class_146622c10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146622c10 
#ifdef __cplusplus
struct class_146622c10 * vf0(uint32_t a2); void * vf2(void *a2, struct s_140005a50_0 *a3); void * vf4(void *a2, struct s_140299310_0 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146622c10) == 8, "");

struct class_146622c10;


#ifdef __cplusplus
}
#endif
