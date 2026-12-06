#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146505680 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4;
struct class_146505680_vtbl { FD_SLOTS_class_146505680 } __attribute__((packed));
_Static_assert(sizeof(struct class_146505680_vtbl) == 40, "");
#define FD_SLOTS_class_1465056b0 FD_SLOTS_class_146505680
struct class_1465056b0_vtbl { FD_SLOTS_class_1465056b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465056b0_vtbl) == 40, "");
#define FD_SLOTS_class_1465056e0 FD_SLOTS_class_146505680
struct class_1465056e0_vtbl { FD_SLOTS_class_1465056e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465056e0_vtbl) == 40, "");
#define FD_FIELDS_class_146505680 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[40];
struct class_146505680 { union { struct class_146505680_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146505680 
#ifdef __cplusplus
struct class_146505680 * ctor(); struct class_146505680 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146505680) == 56, "");
#define FD_FIELDS_class_1465056b0 FD_FIELDS_class_146505680 \
    uint8_t _pad_0x38[8];
struct class_1465056b0 { union { struct class_1465056b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465056b0 
#ifdef __cplusplus
struct class_1465056b0 * ctor(); struct class_1465056b0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465056b0) == 64, "");
#define FD_FIELDS_class_1465056e0 FD_FIELDS_class_146505680 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x38_64; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x38[10]; \
            uint16_t f0x42_16; \
        }; \
    };
struct class_1465056e0 { union { struct class_1465056e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465056e0 
#ifdef __cplusplus
struct class_1465056e0 * ctor(); struct class_1465056e0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465056e0) == 80, "");

struct class_146505680;
struct class_1465056b0;
struct class_1465056e0;
struct class_14659e650;

extern const uint8_t g_146505680[];
extern const uint8_t g_1465056e0[];
extern uint64_t g_146bafad0;

int8_t class_146505680__vf0(uint64_t a1, uint32_t a2);
struct class_14659e650 *class_146505680__vf4(void);
void sub_143761cd0(uint64_t a1, struct class_1465056e0 *a2);
int8_t class_1465056e0__vf0(uint64_t a1, uint32_t a2);
void *class_1465056e0__vf1(uint64_t a1, void *a2);
void sub_143761d80(uint64_t a1, struct class_1465056b0 *a2);
int8_t class_1465056b0__vf0(uint64_t a1, uint32_t a2);
void *class_1465056b0__vf1(uint64_t a1, void *a2);
struct class_146505680 *sub_143761e10(void);
void sub_143761e40(uint64_t a1, struct class_146505680 *a2);

#ifdef __cplusplus
}
#endif
