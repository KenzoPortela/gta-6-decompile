#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414f5320_33 s_1400095e0_35

#define FD_SLOTS_class_14665a420 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14665a420_vtbl { FD_SLOTS_class_14665a420 } __attribute__((packed));
_Static_assert(sizeof(struct class_14665a420_vtbl) == 48, "");
#define FD_FIELDS_class_14665a420 \
    uint64_t f0x8_64;
struct class_14665a420 { union { struct class_14665a420_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14665a420 
#ifdef __cplusplus
struct class_14665a420 * sub_1414f54b0(struct class_14665a420 *a2); void vf2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14665a420) == 16, "");
struct s_1414f5320_32 {
    uint8_t _pad_0x0[1640];
    uint64_t f0x668_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5320_32) == 1648, "");
#define s_1414f5320_0 class_1462e6510

struct class_14665a420;
#define s_1414f5320_0 class_1462e6510
struct class_1462e6510;

extern const uint8_t g_14665a420[];

void sub_1414f5320(struct s_1414f5320_0 *a1);
void sub_1414f54a0(struct class_14665a420 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
