#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146530ad0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5__purecall; \
    fn_t vf6;
struct class_146530ad0_vtbl { FD_SLOTS_class_146530ad0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146530ad0_vtbl) == 56, "");
#define FD_FIELDS_class_146530ad0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    union { uint64_t f0x10_64; struct class_146531430 *f0x10_p; }; \
    uint64_t f0x18_64;
struct class_146530ad0 { union { struct class_146530ad0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146530ad0 
#ifdef __cplusplus
void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146530ad0) == 32, "");

struct class_146530ad0;

struct class_146530ad0 *sub_143b99c70(struct class_146530ad0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
