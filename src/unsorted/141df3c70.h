#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141df3c70_32 s_140001550_32
#define s_141df3c70_33 s_140001550_33
#define s_141df3c70_34 s_140458040_33

#define FD_SLOTS_class_1465f6860 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1465f6860_vtbl { FD_SLOTS_class_1465f6860 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f6860_vtbl) == 24, "");
#define FD_FIELDS_class_1465f6860 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[1084]; \
            uint32_t f0x450_32; \
            uint32_t f0x454_32; \
            uint32_t f0x458_32; \
            uint8_t _pad_0x45c[4]; \
            uint64_t f0x460_64;  \
            uint64_t f0x468_64;  \
            uint8_t _pad_0x470[16]; \
            uint64_t f0x480_64; \
            uint64_t f0x488_64; \
            uint64_t f0x490_64; \
            uint8_t f0x498_8; \
            uint8_t _pad_0x499[7]; \
            uint64_t f0x4a0_64; \
            uint64_t f0x4a8_64; \
            uint32_t f0x4b0_32; \
            uint8_t _pad_0x4b4[8]; \
            uint32_t f0x4bc_32; \
            uint64_t f0x4c0_64;  \
            uint32_t f0x4c8_32; \
            uint8_t _pad_0x4cc[28]; \
            uint32_t f0x4e8_32; \
            uint32_t f0x4ec_32; \
            uint8_t _pad_0x4f0[8]; \
            uint32_t f0x4f8_32; \
            uint32_t f0x4fc_32; \
            uint64_t f0x500_64;  \
            uint32_t f0x508_32; \
            uint32_t f0x50c_32; \
            uint64_t f0x510_64;  \
            uint32_t f0x518_32; \
            uint32_t f0x51c_32; \
            uint64_t f0x520_64;  \
            uint32_t f0x528_32; \
            uint32_t f0x52c_32; \
            uint64_t f0x530_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[1096]; \
            uint64_t f0x450_64; \
        }; \
    };
struct class_1465f6860 { union { struct class_1465f6860_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f6860 
#ifdef __cplusplus
struct class_1465f6860 * ctor(); struct class_1465f6860 * deleting_dtor(uint32_t a2); uint64_t vf1(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f6860) == 1336, "");

struct class_1465f6860;

extern const uint8_t g_1465f6860[];
extern uint8_t g_149c3b750[];
extern uint32_t g_149c3b760;


#ifdef __cplusplus
}
#endif
