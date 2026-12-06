#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14302b690_32 s_1408cde90_0
#define s_14302b440_0 s_14007a7f0_2
#define s_14581c920_0 s_1440524f0_0
#define s_145823b70_0 s_140001830_35
#define s_1458da1a0_0 s_140057970_32
#define s_14597d210_0 s_140037f30_1

#define FD_SLOTS_class_1463ba050 \
    fn_t vf0; \
    fn_t vf1;
struct class_1463ba050_vtbl { FD_SLOTS_class_1463ba050 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ba050_vtbl) == 16, "");
#define FD_SLOTS_class_1463ba060 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1463ba060_vtbl { FD_SLOTS_class_1463ba060 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ba060_vtbl) == 16, "");
#define FD_FIELDS_class_1463ba050 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[28];
struct class_1463ba050 { union { struct class_1463ba050_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ba050 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ba050) == 40, "");
#define FD_FIELDS_class_1463ba060 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[52]; \
            uint64_t f0x50_64; \
            uint8_t _pad_0x58[8]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[18]; \
            uint16_t f0x1a_16; \
        }; \
    };
struct class_1463ba060 { union { struct class_1463ba060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ba060 
#ifdef __cplusplus
struct class_1463ba060 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ba060) == 96, "");

struct class_1463b9eb8;
struct class_1463ba050;
struct class_1463ba060;
struct class_14659e650;
struct s_14007a7f0_2;
struct s_1440524f0_0;
struct s_140001830_35;
struct s_140057970_32;
struct s_14597d1b0_0;
struct s_140037f30_1;
struct s_145beb680_0;
struct s_145beb760_0;
struct s_145beb930_0;

extern const uint8_t g_1463ba050[];
extern const uint8_t g_1463ba060[];
extern uint64_t g_146a9cae8;
extern uint64_t g_146a9cca0;
extern uint64_t g_146a9cd98;
extern uint64_t g_146a9cf18;
extern uint64_t g_146a9d060;
extern uint64_t g_146a9d2a0;

void sub_14302b2a0(void);
void sub_14302b2b0(uint64_t a1, struct s_145beb680_0 *a2);
void sub_14302b2c0(uint64_t a1, struct s_14597d1b0_0 *a2);
void sub_14302b2d0(uint64_t a1, struct s_145beb760_0 *a2);
void sub_14302b2e0(uint64_t a1, struct s_14581c920_0 *a2);
void sub_14302b2f0(uint64_t a1, struct s_145beb930_0 *a2);
struct class_14659e650 *sub_14302b300(void);
struct s_14597d210_0 *sub_14302b310(void);
void sub_14302b340(uint64_t a1, struct s_14597d210_0 *a2);
void sub_14302b350(uint64_t a1, struct s_145823b70_0 *a2);
struct class_14659e650 *sub_14302b360(void);
void *sub_14302b370(void);
void sub_14302b3a0(uint64_t a1, void *a2);
struct class_1463ba060 *sub_14302b3b0(void);
void sub_14302b400(uint64_t a1, struct class_1463ba060 *a2);
struct s_14302b440_0 *sub_14302b440(struct s_14302b440_0 *a1);
struct class_14659e650 *class_1463ba060__vf1(void);
struct class_14659e650 *sub_14302b4c0(void);
struct s_14302b440_0 *sub_14302b4d0(void);
void sub_14302b500(uint64_t a1, struct s_14302b440_0 *a2);
struct class_14659e650 *sub_14302b510(void);
void *sub_14302b520(void);
void sub_14302b550(uint64_t a1, void *a2);
void *sub_14302b560(void *a1);
void sub_14302b580(uint64_t a1, struct class_1463ba050 *a2);
struct class_14659e650 *sub_14302b5c0(void);
void *sub_14302b5d0(void);
void sub_14302b600(uint64_t a1, void *a2);
void sub_14302b610(uint64_t a1, struct class_1463b9eb8 *a2);
void sub_14302b680(uint64_t a1, struct s_1458da1a0_0 *a2);
void sub_14302b690(void);

#ifdef __cplusplus
}
#endif
