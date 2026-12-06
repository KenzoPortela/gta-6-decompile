#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fda18 \
    fn_t vf0; \
    fn_t vf1;
struct class_1462fda18_vtbl { FD_SLOTS_class_1462fda18 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fda18_vtbl) == 16, "");
#define FD_FIELDS_class_1462fda18 \
    uint64_t f0x8_64; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_1462fda18 { union { struct class_1462fda18_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fda18 
#ifdef __cplusplus
struct class_1462fda18 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fda18) == 24, "");

struct class_1462fda18;

extern const uint8_t g_1462fda18[];

struct class_1462fda18 *sub_1428c47d0(void);
void sub_1428c4800(uint64_t a1, struct class_1462fda18 *a2);

#ifdef __cplusplus
}
#endif
