#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141697fa0_33 s_1400016d0_33
#define s_141697fa0_1 s_140241ae0_1
#define s_141697fa0_32 s_14023f840_35

#define FD_SLOTS_class_14671db00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671db00_vtbl { FD_SLOTS_class_14671db00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671db00_vtbl) == 40, "");
#define FD_FIELDS_class_14671db00 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14671db00 { union { struct class_14671db00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671db00 
#ifdef __cplusplus
int32_t vf2(struct s_140241ae0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671db00) == 24, "");

struct class_14671db00;
struct s_140241ae0_1;


#ifdef __cplusplus
}
#endif
