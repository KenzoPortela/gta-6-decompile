#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a58220_0 s_1400016d0_33
#define s_141a57a40_33 s_140001440_34
#define s_141a57a40_34 s_140051d40_34
#define s_141a57a40_35 s_14018d860_44
#define s_141a57a40_36 s_140001440_34
#define s_141a57a40_37 s_140002320_36
#define s_141a57a40_38 s_140001440_34
#define s_141a57a40_39 s_140001440_34
#define s_141a57a40_40 s_140001440_34
#define s_141a58220_1 s_140014c20_0
#define s_141a58220_3 s_140014c20_0

struct s_141a58550_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a58550_0) == 40, "");
#define s_141a57a40_32 class_1462e6510
#define s_141a57a40_0 class_14640b970

#define s_141a57a40_0 class_14640b970
struct class_14640b970;
struct s_1400016d0_33;
struct s_140014c20_0;
struct s_140014c20_0;
struct s_141a58550_0;

extern uint8_t g_14a9511a4[];
extern uint8_t g_14a9511a8[];
extern uint8_t g_14a9511b0[];
extern uint8_t g_14a9511b4[];
extern uint8_t g_14a9511b8[];
extern uint8_t g_14a9511bc[];
extern uint32_t g_14a9511c0;
extern uint32_t g_14a9511c4;

void sub_141a57a40(struct s_141a57a40_0 *a1, uint64_t a2, void *a3);
void sub_141a58220(struct s_141a58220_0 *a1, struct s_141a58220_1 *a2, struct s_141a58220_1 *a3, struct s_141a58220_3 *a4);
double sub_141a58550(struct s_141a58550_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
