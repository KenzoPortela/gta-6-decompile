#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143421920_33 s_14012eab0_0
#define s_143421890_1 s_1401416f0_33
#define s_143421920_32 s_140001550_32
#define s_143421920_34 s_140003a10_33
#define s_143421920_35 s_140001440_32
#define s_143421920_36 s_1405eb640_33
#define s_143421920_37 s_140084350_37

#define FD_SLOTS_class_14640acf0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14640acf0_vtbl { FD_SLOTS_class_14640acf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14640acf0_vtbl) == 32, "");
#define FD_FIELDS_class_14640acf0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[696]; \
            uint32_t f0x2c0_32; \
            uint8_t _pad_0x2c4[4]; \
            uint64_t f0x2c8_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[696]; \
            uint64_t f0x2c0_64; \
            uint8_t _pad1_0x2c8[4]; \
            uint32_t f0x2cc_32; \
        }; \
    };
struct class_14640acf0 { union { struct class_14640acf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14640acf0 
#ifdef __cplusplus
struct class_14640acf0 * deleting_dtor(uint32_t a2); uint64_t vf1(void *a2); uint64_t vf3(); void vf2(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14640acf0) == 720, "");
struct s_143421920_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[280];
    uint64_t f0x120_64;
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143421920_1) == 304, "");
#define s_143421bc0_32 class_146628a10

struct class_1464024e0;
struct class_14640acf0;
struct s_1401416f0_33;
struct s_143421920_1;

extern const uint8_t g_1464024e0[];
extern const uint8_t g_14640ac90[];
extern const uint8_t g_14640acf0[];

int32_t sub_143421890(uint64_t a1, struct s_143421890_1 *a2, void *a3);
int32_t sub_143421920(uint64_t a1, struct s_143421920_1 *a2);

#ifdef __cplusplus
}
#endif
