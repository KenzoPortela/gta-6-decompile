#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146530c90 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146530c90_vtbl { FD_SLOTS_class_146530c90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146530c90_vtbl) == 24, "");
#define FD_FIELDS_class_146530c90
struct class_146530c90 { union { struct class_146530c90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146530c90 
#ifdef __cplusplus
int8_t sub_14196a5f0(struct s_140040120_33 *a2); struct class_146530c90 * deleting_dtor(uint32_t a2); void dtor(); void sub_14196a590(struct s_140040120_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146530c90) == 8, "");

struct class_14651eb00;

extern const uint8_t g_14651eb00[];


#ifdef __cplusplus
}
#endif
