#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427f0650_0 s_140107cf0_0
#define s_1427efe60_0 s_14000cce0_41
#define s_1427efe60_32 s_1400152e0_32
#define s_1427efe60_33 s_1400152e0_32
#define s_1427f0220_0 s_14000cce0_41
#define s_1427f0220_1 s_1400152e0_32

struct s_1427f0220_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f0220_32) == 28, "");

struct s_14000cce0_41;
struct s_14000cce0_41;
struct s_1400152e0_32;
struct s_140107cf0_0;

extern uint64_t g_146978020;
extern uint64_t g_1478aee80;

int8_t sub_1427efe60(struct s_1427efe60_0 *a1, uint64_t a2);
void sub_1427f0220(struct s_1427f0220_0 *a1, struct s_1427f0220_1 *a2);
void sub_1427f0620(void *a1, void *a2);
void sub_1427f0650(struct s_1427f0650_0 *a1);
void sub_1427f0670(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
