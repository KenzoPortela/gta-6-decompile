#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427e9510_32 s_14225b870_32

#define FD_SLOTS_class_1462f4080 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1462f4080_vtbl { FD_SLOTS_class_1462f4080 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f4080_vtbl) == 56, "");
#define FD_FIELDS_class_1462f4080 \
    uint8_t _pad_0x8[32]; \
    uint16_t f0x28_16; \
    uint8_t f0x2a_8; \
    uint8_t _pad_0x2b[5]; \
    uint64_t f0x30_64;  \
    union { uint64_t f0x38_64; struct class_146625660 *f0x38_p; };
struct class_1462f4080 { union { struct class_1462f4080_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f4080 
#ifdef __cplusplus
int8_t vf3(); int8_t vf4(); struct class_1462f4080 * ctor(void *a2); struct class_1462f4080 * vf0(uint32_t a2); uint64_t vf1(); uint64_t vf2(); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f4080) == 64, "");
#define s_1427e9510_0 class_1462f4080
#define s_1427e9510_33 class_146625660

#define s_1427e9510_0 class_1462f4080
struct class_1462f4080;

void sub_1427e9510(struct s_1427e9510_0 *a1);

#ifdef __cplusplus
}
#endif
