#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14652d080 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14652d080_vtbl { FD_SLOTS_class_14652d080 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652d080_vtbl) == 48, "");
#define FD_FIELDS_class_14652d080 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_14652d080 { union { struct class_14652d080_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652d080 
#ifdef __cplusplus
int8_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652d080) == 16, "");

struct class_14652d080;

extern const uint8_t g_14652d080[];

struct class_14652d080 *sub_14207a810(void);

#ifdef __cplusplus
}
#endif
