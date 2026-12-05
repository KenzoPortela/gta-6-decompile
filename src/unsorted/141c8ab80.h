#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463b4508 \
    fn_t vf0; \
    fn_t vf1;
struct class_1463b4508_vtbl { FD_SLOTS_class_1463b4508 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4508_vtbl) == 16, "");
#define FD_FIELDS_class_1463b4508 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[20];
struct class_1463b4508 { union { struct class_1463b4508_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b4508 
#ifdef __cplusplus
struct class_1463b4508 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4508) == 32, "");

struct class_1463b4508;

extern const uint8_t g_1463b4508[];


#ifdef __cplusplus
}
#endif
