#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14161ae70_0 s_14128d7b0_0
#define s_14161a790_0 s_14003d350_38
#define s_14161a790_32 s_1400019e0_34
#define s_14161ae70_32 s_140001550_32
#define s_14161ae70_34 s_140003a10_33
#define s_14161ae70_35 s_140003fc0_33
#define s_14161ae70_36 s_140003a10_33
#define s_14161ae70_37 s_140003a10_33
#define s_14161ae70_38 s_140003a10_33
#define s_14128d7b0_0 s_14049eb70_0

struct s_14161a790_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161a790_33) == 18, "");
struct s_14161ae70_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t f0x5_8;
            uint8_t _pad_0x6[2];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2];
            uint16_t f0x2_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161ae70_33) == 12, "");

struct s_14003d350_38;
struct s_14049eb70_0;

extern uint8_t g_148009870[];
extern uint32_t g_14800995c;
extern uint8_t g_148009970[];
extern uint32_t g_148009974;
extern uint64_t g_148009978;
extern uint8_t g_148009990[];
extern uint32_t g_148009994;
extern uint8_t g_1480099a0[];
extern uint64_t g_148009ac0;

void sub_14161a790(struct s_14161a790_0 *a1);
int8_t sub_14161abc0(void *a1);
void sub_14161ae40(void);
int8_t sub_14161ae70(struct s_14161ae70_0 *a1);

#ifdef __cplusplus
}
#endif
