#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1449498e0_32 s_140001550_32
#define s_1449498e0_33 s_140003a10_33
#define s_1449498e0_34 s_140003fc0_33

#define FD_SLOTS_class_1466a2030 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1466a2030_vtbl { FD_SLOTS_class_1466a2030 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2030_vtbl) == 24, "");
#define FD_FIELDS_class_1466a2030 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[135]; \
            uint8_t f0x90_8; \
            uint8_t _pad_0x91[15]; \
        }; \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
        }; \
    };
struct class_1466a2030 { union { struct class_1466a2030_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a2030 
#ifdef __cplusplus
void * vf1(void *a2, uint64_t a3, int32_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2030) == 160, "");

struct class_1466a2030;

extern const uint8_t g_1466a2030[];

struct class_1466a2030 *class_1466a2010__vf2(void);

#ifdef __cplusplus
}
#endif
