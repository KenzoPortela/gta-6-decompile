#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1428a1360_33 s_140095400_0

#define FD_SLOTS_class_1462fa700 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3__purecall; \
    fn_t vf4;
struct class_1462fa700_vtbl { FD_SLOTS_class_1462fa700 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fa700_vtbl) == 40, "");
#define FD_FIELDS_class_1462fa700 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_1462fa700 { union { struct class_1462fa700_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fa700 
#ifdef __cplusplus
int32_t vf4(); struct class_1462fa700 * ctor(uint32_t a2); void vf1(); void vf2(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fa700) == 28, "");
struct s_1428a1360_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[28];
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428a1360_32) == 45, "");

struct class_1462fa700;


#ifdef __cplusplus
}
#endif
