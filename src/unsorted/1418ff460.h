#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463b4700 \
    fn_t vf0; \
    fn_t vf1;
struct class_1463b4700_vtbl { FD_SLOTS_class_1463b4700 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4700_vtbl) == 16, "");
#define FD_FIELDS_class_1463b4700 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[68]; \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[4];
struct class_1463b4700 { union { struct class_1463b4700_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b4700 
#ifdef __cplusplus
struct class_1463b4700 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4700) == 88, "");

struct class_1463b4700;

extern const v256_t g_146169d20;
extern const v256_t g_146169d40;
extern const uint8_t g_1463b4700[];

struct class_1463b4700 *sub_1418ff460(void);

#ifdef __cplusplus
}
#endif
