#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d3330 \
    fn_t vf0; \
    fn_t vf1;
struct class_1463d3330_vtbl { FD_SLOTS_class_1463d3330 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d3330_vtbl) == 16, "");
#define FD_SLOTS_class_1463d79c8 FD_SLOTS_class_1463d3330
struct class_1463d79c8_vtbl { FD_SLOTS_class_1463d79c8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d79c8_vtbl) == 16, "");
#define FD_FIELDS_class_1463d3330 \
    uint64_t f0x8_64;
struct class_1463d3330 { union { struct class_1463d3330_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d3330 
#ifdef __cplusplus
struct class_1463d3330 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d3330) == 16, "");
#define FD_FIELDS_class_1463d79c8 FD_FIELDS_class_1463d3330 \
    uint8_t _pad_0x10[16];
struct class_1463d79c8 { union { struct class_1463d79c8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d79c8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d79c8) == 32, "");

struct class_1463d79c8;

extern const uint8_t g_1463d79c8[];

struct class_1463d79c8 *sub_1431c6780(void);
void sub_1431c67d0(uint64_t a1, struct class_1463d79c8 *a2);

#ifdef __cplusplus
}
#endif
