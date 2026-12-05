#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14373f4a0_1 s_14002fbc0_0

#define FD_SLOTS_class_1465ed940 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1465ed940_vtbl { FD_SLOTS_class_1465ed940 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ed940_vtbl) == 88, "");
#define FD_FIELDS_class_1465ed940 \
    union { \
        struct __attribute__((packed)) { \
            uint16_t f0x8_16; \
            uint16_t f0xa_16; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint8_t f0x24_8; \
            uint8_t _pad_0x25[11]; \
        }; \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
        }; \
    };
struct class_1465ed940 { union { struct class_1465ed940_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ed940 
#ifdef __cplusplus
int32_t vf4(struct s_14002fbc0_0 *a2); void vf9(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ed940) == 48, "");

struct class_1465ed940;
struct s_14002fbc0_0;


#ifdef __cplusplus
}
#endif
