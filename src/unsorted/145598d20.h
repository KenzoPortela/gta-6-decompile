#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145598d20_32 s_140164480_33
#define s_145598d20_33 s_1401be7e0_36
#define s_145162950_0 s_140299310_0

#define FD_SLOTS_class_146622c40 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146622c40_vtbl { FD_SLOTS_class_146622c40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146622c40_vtbl) == 40, "");
#define FD_FIELDS_class_146622c40 \
    uint8_t _pad_0x8[472]; \
    union { uint32_t f0x1e0_32; float f0x1e0_f32; };
struct class_146622c40 { union { struct class_146622c40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146622c40 
#ifdef __cplusplus
void * vf4(void *a2, struct s_140299310_0 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146622c40) == 484, "");

struct class_146622c40;
struct s_140299310_0;


#ifdef __cplusplus
}
#endif
