#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466770e0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1466770e0_vtbl { FD_SLOTS_class_1466770e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466770e0_vtbl) == 40, "");
#define FD_FIELDS_class_1466770e0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint64_t f0x20_64; \
        }; \
    };
struct class_1466770e0 { union { struct class_1466770e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466770e0 
#ifdef __cplusplus
int8_t sub_14478a640(uint32_t a2, uint8_t a3, void *a4); int8_t sub_144e37710(uint32_t a2, uint8_t a3, void *a4); int8_t sub_144f039c0(uint64_t a2, uint8_t a3, void *a4); int8_t vf3(struct s_1402b8c50_32 *a2, void *a3); struct class_1466770e0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466770e0) == 40, "");

struct class_146675d20;

extern const uint8_t g_1466770e0[];


#ifdef __cplusplus
}
#endif
