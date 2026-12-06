#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14632a1a0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_14632a1a0_vtbl { FD_SLOTS_class_14632a1a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632a1a0_vtbl) == 24, "");
#define FD_FIELDS_class_14632a1a0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_14632a1a0 { union { struct class_14632a1a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632a1a0 
#ifdef __cplusplus
struct class_14632a1a0 * ctor_2(); struct class_14632a1a0 * deleting_dtor(uint64_t a2); void ctor(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632a1a0) == 24, "");

struct class_14632a1a0;
struct class_14659e650;

extern const uint8_t g_14632a1a0[];
extern uint64_t g_1469954c0;

struct class_14659e650 *sub_142ad6e00(void);
struct class_14632a1a0 *sub_142ad6e10(void);
void sub_142ad6e40(uint64_t a1, struct class_14632a1a0 *a2);
void sub_142ad6e50(uint64_t a1, struct class_14632a1a0 *a2);

#ifdef __cplusplus
}
#endif
