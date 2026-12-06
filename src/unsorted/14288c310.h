#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462facd0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1462facd0_vtbl { FD_SLOTS_class_1462facd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462facd0_vtbl) == 72, "");
#define FD_FIELDS_class_1462facd0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint8_t _pad_0x10[1344]; \
            uint32_t f0x550_32; \
            uint8_t f0x554_8; \
            uint8_t _pad_0x555[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1462facd0 { union { struct class_1462facd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462facd0 
#ifdef __cplusplus
int8_t vf4(); struct class_1462facd0 * ctor(); struct class_1462facd0 * ctor_2(uint8_t a2); struct class_1462facd0 * deleting_dtor(uint32_t a2); uint64_t vf2(); void dtor(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462facd0) == 1368, "");

struct class_1462facd0;

extern const uint8_t g_1462facd0[];

struct class_1462facd0 *sub_14288c310(void);
void sub_14288c340(uint64_t a1, struct class_1462facd0 *a2);

#ifdef __cplusplus
}
#endif
