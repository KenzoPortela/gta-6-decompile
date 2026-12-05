#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146530980 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146530980_vtbl { FD_SLOTS_class_146530980 } __attribute__((packed));
_Static_assert(sizeof(struct class_146530980_vtbl) == 56, "");
#define FD_FIELDS_class_146530980 \
    uint64_t f0x8_64;
struct class_146530980 { union { struct class_146530980_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146530980 
#ifdef __cplusplus
float vf4(struct s_1404d4da0_38 *a2); struct class_146530980 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146530980) == 16, "");

struct class_146530980;

extern const uint8_t g_146530980[];

void sub_143b9bf40(uint64_t a1, struct class_146530980 *a2);

#ifdef __cplusplus
}
#endif
