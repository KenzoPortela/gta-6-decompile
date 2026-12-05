#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14156d380_32 s_140001440_32

#define FD_SLOTS_class_1463d6080 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463d6080_vtbl { FD_SLOTS_class_1463d6080 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d6080_vtbl) == 24, "");
#define FD_SLOTS_class_1463d8d90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463d8d90_vtbl { FD_SLOTS_class_1463d8d90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d8d90_vtbl) == 24, "");
#define FD_FIELDS_class_1463d6080 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;
struct class_1463d6080 { union { struct class_1463d6080_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d6080 
#ifdef __cplusplus
struct class_1463d6080 * ctor(void *a2, void *a3); struct class_1463d6080 * sub_1431bab50(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d6080) == 24, "");
#define FD_FIELDS_class_1463d8d90
struct class_1463d8d90 { union { struct class_1463d8d90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d8d90 
#ifdef __cplusplus
struct class_1463d64f0 * vf2(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d8d90) == 8, "");
struct s_14156d380_33 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[5252];
    uint32_t f0x149c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156d380_33) == 5280, "");
#define s_14156d2e0_32 class_146628a10

struct class_1463d64f0;
struct class_1463d8d90;

extern const uint8_t g_1463d64f0[];


#ifdef __cplusplus
}
#endif
