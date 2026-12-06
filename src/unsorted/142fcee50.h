#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463b4548 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1463b4548_vtbl { FD_SLOTS_class_1463b4548 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4548_vtbl) == 16, "");
#define FD_FIELDS_class_1463b4548 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad_0x10[8]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint32_t f0x20_32; \
        }; \
    };
struct class_1463b4548 { union { struct class_1463b4548_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b4548 
#ifdef __cplusplus
struct class_1463b4548 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4548) == 40, "");

struct class_1463b4548;

extern const uint8_t g_1463b4548[];

struct class_1463b4548 *sub_142fcee50(void);
void sub_142fcee90(uint64_t a1, struct class_1463b4548 *a2);

#ifdef __cplusplus
}
#endif
