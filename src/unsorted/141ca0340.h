#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ca0600_0 s_140005570_0
#define s_141ca07b0_0 s_1400155c0_1
#define s_145ed8e60_1 s_142031e30_1
#define s_142031e30_1 s_140003fc0_0

#define FD_SLOTS_class_1463e7e20 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_1463e7e20_vtbl { FD_SLOTS_class_1463e7e20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e7e20_vtbl) == 96, "");
#define FD_FIELDS_class_1463e7e20 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[8]; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_1463e7e20 { union { struct class_1463e7e20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e7e20 
#ifdef __cplusplus
int32_t vf9(); struct class_1463e7e20 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e7e20) == 32, "");

struct class_1463e7e20;
struct s_140005570_0;
struct s_1400155c0_1;
struct s_140003fc0_0;

int32_t sub_141ca0570(uint32_t a1);
void sub_141ca0600(struct s_141ca0600_0 *a1, uint32_t a2);
void sub_141ca07b0(struct s_141ca07b0_0 *a1, void *a2, struct s_145ed8e60_1 *a3);

#ifdef __cplusplus
}
#endif
