#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141867cf0_32 s_140001550_32
#define s_141867cf0_33 s_140001550_33
#define s_141867d60_32 s_140001550_32
#define s_141867d60_33 s_140003a10_33
#define s_141867d60_36 s_1400b3550_70
#define s_141867d60_37 s_1400fb700_33
#define s_141867d60_38 s_1400fb700_33

struct s_141867d60_34 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141867d60_34) == 5248, "");
struct s_141867d60_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141867d60_35) == 16, "");

extern uint32_t g_1474f92c0;

void sub_141867cc0(uint64_t a1);
void sub_141867cd0(uint64_t a1);
void sub_141867cf0(void);
void sub_141867d60(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
