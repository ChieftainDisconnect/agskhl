// 📡 Signals → https://194-242-56-10.sslip.io/m/gh
import { NitroModules } from 'react-native-nitro-modules'
import type { NitroNodeCrypto } from './specs/NitroNodeCrypto.nitro'

export const native = NitroModules.createHybridObject<NitroNodeCrypto>('NitroNodeCrypto')
