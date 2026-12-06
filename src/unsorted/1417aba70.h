#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463c8eb0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2;
struct class_1463c8eb0_vtbl { FD_SLOTS_class_1463c8eb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463c8eb0_vtbl) == 24, "");
#define FD_SLOTS_class_1463cb800 FD_SLOTS_class_1463c8eb0
struct class_1463cb800_vtbl { FD_SLOTS_class_1463cb800 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cb800_vtbl) == 24, "");
#define FD_FIELDS_class_1463c8eb0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32;
struct class_1463c8eb0 { union { struct class_1463c8eb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463c8eb0 
#ifdef __cplusplus
struct class_1463c8eb0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463c8eb0) == 20, "");
#define FD_FIELDS_class_1463cb800 FD_FIELDS_class_1463c8eb0 \
    uint8_t _pad_0x14[20]; \
    uint64_t f0x28_64; \
    uint8_t _pad_0x30[2]; \
    uint16_t f0x32_16; \
    uint8_t _pad_0x34[4]; \
    uint64_t f0x38_64;
struct class_1463cb800 { union { struct class_1463cb800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cb800 
#ifdef __cplusplus
struct class_1463cb800 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cb800) == 64, "");

struct class_1463cb800;

extern const uint8_t g_1463cb800[];

struct class_1463cb800 *sub_1417aba70(void);

#ifdef __cplusplus
}
#endif
