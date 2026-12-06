#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d2638 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1463d2638_vtbl { FD_SLOTS_class_1463d2638 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d2638_vtbl) == 16, "");
#define FD_FIELDS_class_1463d2638 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_1463d2638 { union { struct class_1463d2638_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d2638 
#ifdef __cplusplus
struct class_1463d2638 * ctor(); struct class_1463d2638 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d2638) == 32, "");

struct class_1463d2638;

struct class_1463d2638 *sub_143176560(void);

#ifdef __cplusplus
}
#endif
