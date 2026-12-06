#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fd998 \
    fn_t vf0; \
    fn_t vf1;
struct class_1462fd998_vtbl { FD_SLOTS_class_1462fd998 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fd998_vtbl) == 16, "");
#define FD_FIELDS_class_1462fd998 \
    uint64_t f0x8_64;
struct class_1462fd998 { union { struct class_1462fd998_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fd998 
#ifdef __cplusplus
struct class_1462fd998 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fd998) == 16, "");

struct class_1462fd998;

extern const uint8_t g_1462fd998[];

struct class_1462fd998 *sub_1428c5150(void);
void sub_1428c5180(uint64_t a1, struct class_1462fd998 *a2);

#ifdef __cplusplus
}
#endif
